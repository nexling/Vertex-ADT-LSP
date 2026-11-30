# Math in set_*_param values

Vertex stores the value argument of `set_obj_param`, `set_djparam`, `set_joint_param`, `set_macro_param` and `set_pnt_param` as written; it does not evaluate it. Any `+ - * /` outside quotes and parentheses in that slot is a warning (code `vertexadt/math-in-set-param`). The slots are marked `"noMath": true` in `server/catalog/commands.json`.

## Smoke

```bash
node scripts/goldens/67-math-in-set-param.js
```

## `custom/math_in_set_param.prg`

| Line | Expect |
|---|---|
| `set_obj_param(beam) "PDIST", halfwidthofdoor/2` | warning `Math is not evaluated in the set_obj_param value; compute it into a variable first (e.g. tmp = halfwidthofdoor/2)` |
| `… "PDIST", a+b` / `… "PDIST", -x` | warning |
| `set_djparam(jnt) "P", a*b` / `set_joint_param(jnt) "P", a-b` / `set_macro_param(mac) "P", a/b, 1` | warning, with that command's name in the message |
| `set_pnt_param(mac) "POINT1", P1+P2, 1` | warning (both point slots are checked) |
| `… "2-3"`, `-1`, `-1.5`, `arr(i+1)`, `halfwidthofdoor`, `s$&t$` | no diagnostic |
| `… "PDIST", "1", Mode+1` | no diagnostic (only the value slot is checked, not Mode) |

The fixture has no other errors or warnings. `+5` and `1e-3` are also exempt from the warning (`server/tests/math_in_set_param_test.cpp`), but the value-slot validator already rejects them, so they are not in the fixture.

The warning underlines only the value argument, with source `Syntax exception - ADT Plugin`. A line that already has a syntax error (e.g. `set_obj_param(beam) "PDIST", w/2, 1, 2, 3, 4`, too many parameters) reports only the error.
