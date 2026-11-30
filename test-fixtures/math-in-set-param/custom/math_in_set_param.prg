;! Math in set_*_param value slots: Vertex stores the text, it does not evaluate it.
beam = get($CALLPARAM1)
jnt = get($CALLPARAM2)
mac = get($CALLPARAM3)
P1 = get($CALLPARAM4)
P2 = get($CALLPARAM4)
halfwidthofdoor = 10
a = 1
b = 2
x = 3
i = 1
arr = 0
Mode = 0
s$ = "a"
t$ = "b"
;! warns
set_obj_param(beam) "PDIST", halfwidthofdoor/2
set_obj_param(beam) "PDIST", a+b
set_obj_param(beam) "PDIST", -x
set_djparam(jnt) "P", a*b
set_joint_param(jnt) "P", a-b
set_macro_param(mac) "P", a/b, 1
set_pnt_param(mac) "POINT1", P1+P2, 1
;! no warning
set_obj_param(beam) "PDIST", "2-3"
set_obj_param(beam) "PDIST", -1
set_obj_param(beam) "PDIST", -1.5
set_obj_param(beam) "PDIST", arr(i+1)
set_obj_param(beam) "PDIST", halfwidthofdoor
set_obj_param(beam) "PDIST", s$&t$
set_obj_param(beam) "PDIST", "1", Mode+1
