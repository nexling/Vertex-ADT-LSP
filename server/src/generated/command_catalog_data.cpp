// GENERATED FILE — do not hand-edit.
// Regenerated from server/catalog/*.json by: npm run generate-catalogs

#include "generated/catalog_data.h"

namespace vertexadt::catalog::generated {
namespace {

const std::string_view kStrictTypes_abs_input_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_abs_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_abs_input_0,
  },
};
const StrictMode kStrict_abs{
  .enabled = true,
  .inputTypes = kStrictSlots_abs_input,
};

const std::string_view kParamNames_abs_inside[] = {
  std::string_view{"In_Value"},
};

const std::string_view kStrictTypes_access_input_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_access_input[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_access_input_0,
  },
};
const StrictMode kStrict_access{
  .enabled = true,
  .inputTypes = kStrictSlots_access_input,
};

const AssignmentCheck kAssign_access{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in access",
};
const Slot kInside_access[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in access"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in access"}},
};
const TableValidator kTable_access{
  .assignment = &kAssign_access,
  .tooFewInside = "access requires at least 1 parameter inside parentheses",
  .inside = kInside_access,
};

const std::string_view kParamNames_access_inside[] = {
  std::string_view{"\"In_Path\""},
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_access_custom_input_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_access_custom_input[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_access_custom_input_0,
  },
};
const StrictMode kStrict_access_custom{
  .enabled = true,
  .inputTypes = kStrictSlots_access_custom_input,
};

const AssignmentCheck kAssign_access_custom{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in access_custom",
};
const Slot kInside_access_custom[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in access_custom"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in access_custom"}},
};
const TableValidator kTable_access_custom{
  .assignment = &kAssign_access_custom,
  .tooFewInside = "access_custom requires at least 1 parameter inside parentheses",
  .inside = kInside_access_custom,
};

const std::string_view kParamNames_access_custom_inside[] = {
  std::string_view{"\"In_FileName\""},
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_acos_input_0[] = {
  std::string_view{"value"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_acos_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_acos_input_0,
  },
};
const StrictMode kStrict_acos{
  .enabled = true,
  .inputTypes = kStrictSlots_acos_input,
};

const AssignmentCheck kAssign_acos{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "acos requires an assignment variable",
  .invalid = "Assignment variable must be a valid variable in acos",
};
const Slot kInside_acos[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in acos"}},
};
const TableValidator kTable_acos{
  .assignment = &kAssign_acos,
  .tooFewInside = "acos requires 1 parameter inside parentheses",
  .inside = kInside_acos,
};

const std::string_view kParamNames_acos_inside[] = {
  std::string_view{"In_Value"},
};

const std::string_view kStrictTypes_add_area_frmdata_input_0[] = {
  std::string_view{"area"},
  std::string_view{"edge"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_add_area_frmdata_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_add_area_frmdata_input_0,
  },
};
const StrictMode kStrict_add_area_frmdata{
  .enabled = true,
  .inputTypes = kStrictSlots_add_area_frmdata_input,
};

const Slot kInside_add_area_frmdata[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in add_area_frmdata"}},
};
const Slot kAfter_add_area_frmdata[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid string in add_area_frmdata"}},
  {.index = 1, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::AnyVariable, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid variable or string expression in add_area_frmdata"}},
};
const TableValidator kTable_add_area_frmdata{
  .tooFewInside = "add_area_frmdata requires 1 parameter inside parentheses",
  .tooFewAfter = "add_area_frmdata requires 2 parameters outside parentheses",
  .inside = kInside_add_area_frmdata,
  .after = kAfter_add_area_frmdata,
};

const std::string_view kParamNames_add_area_frmdata_inside[] = {
  std::string_view{"In_Area"},
};

const std::string_view kParamNames_add_area_frmdata_after[] = {
  std::string_view{"\"In_Param\""},
  std::string_view{"\"In_Value\""},
};

const std::string_view kStrictTypes_add_aux_task_input_0[] = {
  std::string_view{"value"},
  std::string_view{"macro"},
  std::string_view{"array"},
  std::string_view{"profile"},
  std::string_view{"area"},
  std::string_view{"slope"},
  std::string_view{"selemobj"},
  std::string_view{"sheet"},
  std::string_view{"profileend"},
};
const StrictTypeSlot kStrictSlots_add_aux_task_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_add_aux_task_input_0,
  },
};
const StrictMode kStrict_add_aux_task{
  .enabled = true,
  .inputTypes = kStrictSlots_add_aux_task_input,
};

const Slot kInside_add_aux_task[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in add_aux_task"}},
};
const SlotTail kAfterTail_add_aux_task{.from = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .invalid = std::string_view{"Parameter {n} after parentheses must be a valid string in add_aux_task"}};
const TableValidator kTable_add_aux_task{
  .tooFewInside = "add_aux_task requires 1 parameter inside parentheses",
  .inside = kInside_add_aux_task,
  .afterTail = &kAfterTail_add_aux_task,
};

const std::string_view kParamNames_add_aux_task_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kParamNames_add_aux_task_after[] = {
  std::string_view{"\"In_Task\""},
};

const std::string_view kStrictTypes_add_comp_member_input_0[] = {
  std::string_view{"profile"},
  std::string_view{"macro"},
  std::string_view{"sheet"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_add_comp_member_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_add_comp_member_input_0,
  },
};
const StrictMode kStrict_add_comp_member{
  .enabled = true,
  .inputTypes = kStrictSlots_add_comp_member_input,
};

const Slot kInside_add_comp_member[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in add_comp_member"}},
};
const Slot kAfter_add_comp_member[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid variable in add_comp_member"}},
};
const TableValidator kTable_add_comp_member{
  .tooFewInside = "add_comp_member requires 1 parameter inside parentheses",
  .tooFewAfter = "add_comp_member requires 1 parameter outside parentheses",
  .inside = kInside_add_comp_member,
  .after = kAfter_add_comp_member,
};

const std::string_view kParamNames_add_comp_member_inside[] = {
  std::string_view{"In_Parent"},
};

const std::string_view kParamNames_add_comp_member_after[] = {
  std::string_view{"In_Object"},
};

const std::string_view kStrictTypes_add_edge_input_0[] = {
  std::string_view{"area"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_add_edge_input_1[] = {
  std::string_view{"pvector"},
  std::string_view{"nvector"},
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
};
const std::string_view kStrictTypes_add_edge_input_2[] = {
  std::string_view{"pvector"},
  std::string_view{"nvector"},
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
};
const std::string_view kStrictTypes_add_edge_input_3[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_add_edge_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_add_edge_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_add_edge_input_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_add_edge_input_2,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_add_edge_input_3,
  },
};
const StrictMode kStrict_add_edge{
  .enabled = true,
  .inputTypes = kStrictSlots_add_edge_input,
};

const AssignmentCheck kAssign_add_edge{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "add_edge requires an assignment variable",
  .invalid = "Assignment variable must be a valid variable in add_edge",
};
const Slot kInside_add_edge[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in add_edge"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in add_edge"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in add_edge"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in add_edge"}},
};
const TableValidator kTable_add_edge{
  .assignment = &kAssign_add_edge,
  .tooFewInside = "add_edge requires 4 parameters inside parentheses",
  .inside = kInside_add_edge,
};

const std::string_view kParamNames_add_edge_inside[] = {
  std::string_view{"In_Area"},
  std::string_view{"In_StartPoint"},
  std::string_view{"In_EndPoint"},
  std::string_view{"In_GroupNumber"},
};

const std::string_view kStrictTypes_add_sobj_input_0[] = {
  std::string_view{"macro"},
  std::string_view{"selemobj"},
  std::string_view{"array"},
  std::string_view{"wall"},
  std::string_view{"edge"},
  std::string_view{"sheet"},
  std::string_view{"profile"},
  std::string_view{"slope"},
  std::string_view{"area"},
  std::string_view{"profileend"},
};
const StrictTypeSlot kStrictSlots_add_sobj_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_add_sobj_input_0,
  },
};
const StrictMode kStrict_add_sobj{
  .enabled = true,
  .inputTypes = kStrictSlots_add_sobj_input,
};

const Slot kInside_add_sobj[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in add_sobj"}},
};
const Slot kAfter_add_sobj[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in add_sobj"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in add_sobj"}},
};
const TableValidator kTable_add_sobj{
  .tooFewInside = "add_sobj requires 1 parameter inside parentheses",
  .tooFewAfter = "add_sobj requires at least 1 parameter after parentheses",
  .inside = kInside_add_sobj,
  .after = kAfter_add_sobj,
};

const std::string_view kParamNames_add_sobj_inside[] = {
  std::string_view{"In_Parent"},
};

const std::string_view kParamNames_add_sobj_after[] = {
  std::string_view{"In_Subobject"},
  std::string_view{"[In_Mode]"},
};

const AssignmentCheck kAssign_ascii{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "ascii requires an assignment variable",
  .invalid = "Assignment variable must be a string variable in ascii",
};
const Slot kInside_ascii[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in ascii"}},
};
const TableValidator kTable_ascii{
  .assignment = &kAssign_ascii,
  .tooFewInside = "ascii requires 1 parameter inside parentheses",
  .inside = kInside_ascii,
};

const std::string_view kParamNames_ascii_inside[] = {
  std::string_view{"In_Value"},
};

const AssignmentCheck kAssign_ask{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "ask requires an assignment variable",
  .invalid = "Assignment variable must be a valid string variable in ask",
};
const Slot kInside_ask[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in ask"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in ask"}},
};
const TableValidator kTable_ask{
  .assignment = &kAssign_ask,
  .tooFewInside = "ask requires 2 parameters inside parentheses",
  .inside = kInside_ask,
};

const std::string_view kParamNames_ask_inside[] = {
  std::string_view{"\"In_Question\""},
  std::string_view{"\"In_Suggestion\""},
};

const std::string_view kStrictTypes_askdim_input_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_askdim_input[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_askdim_input_0,
  },
};
const StrictMode kStrict_askdim{
  .enabled = true,
  .inputTypes = kStrictSlots_askdim_input,
};

const AssignmentCheck kAssign_askdim{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in askdim",
};
const Slot kInside_askdim[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in askdim"}},
  {.index = 1, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::AnyVariable, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in askdim"}},
};
const TableValidator kTable_askdim{
  .assignment = &kAssign_askdim,
  .tooFewInside = "askdim requires 2 parameters inside parentheses",
  .inside = kInside_askdim,
};

const std::string_view kParamNames_askdim_inside[] = {
  std::string_view{"\"In_Question\""},
  std::string_view{"\"In_Suggestion\""},
};

const std::string_view kStrictTypes_atan_input_0[] = {
  std::string_view{"value"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_atan_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_atan_input_0,
  },
};
const StrictMode kStrict_atan{
  .enabled = true,
  .inputTypes = kStrictSlots_atan_input,
};

const AssignmentCheck kAssign_atan{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in atan",
};
const Slot kInside_atan[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in atan"}},
};
const TableValidator kTable_atan{
  .assignment = &kAssign_atan,
  .tooFewInside = "atan requires 1 parameter inside parentheses",
  .inside = kInside_atan,
};

const std::string_view kParamNames_atan_inside[] = {
  std::string_view{"In_Value"},
};

const std::string_view kStrictTypes_atan2_input_0[] = {
  std::string_view{"value"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_atan2_input_1[] = {
  std::string_view{"value"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_atan2_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_atan2_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_atan2_input_1,
  },
};
const StrictMode kStrict_atan2{
  .enabled = true,
  .inputTypes = kStrictSlots_atan2_input,
};

const AssignmentCheck kAssign_atan2{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in atan2",
};
const Slot kInside_atan2[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in atan2"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in atan2"}},
};
const TableValidator kTable_atan2{
  .assignment = &kAssign_atan2,
  .tooFewInside = "atan2 requires 2 parameters inside parentheses",
  .inside = kInside_atan2,
};

const std::string_view kParamNames_atan2_inside[] = {
  std::string_view{"In_YValue"},
  std::string_view{"In_XValue"},
};

const std::string_view kStrictTypes_base_to_dwg_input_0[] = {
  std::string_view{"value"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_base_to_dwg_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_base_to_dwg_input_0,
  },
};
const StrictMode kStrict_base_to_dwg{
  .enabled = true,
  .inputTypes = kStrictSlots_base_to_dwg_input,
};

const AssignmentCheck kAssign_base_to_dwg{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in base_to_dwg",
};
const Slot kInside_base_to_dwg[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in base_to_dwg"}},
};
const TableValidator kTable_base_to_dwg{
  .assignment = &kAssign_base_to_dwg,
  .tooFewInside = "base_to_dwg requires 1 parameter inside parentheses",
  .inside = kInside_base_to_dwg,
};

const std::string_view kParamNames_base_to_dwg_inside[] = {
  std::string_view{"In_Value"},
};

const AssignmentCheck kAssign_bgsystem{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "bgsystem requires an assignment variable",
  .invalid = "Invalid assignment variable in bgsystem",
};
const Slot kInside_bgsystem[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Command parameter must be a valid string in bgsystem"}},
};
const TableValidator kTable_bgsystem{
  .assignment = &kAssign_bgsystem,
  .tooFewInside = "bgsystem requires 1 parameter inside parentheses",
  .inside = kInside_bgsystem,
};

const std::string_view kParamNames_bgsystem_inside[] = {
  std::string_view{"\"In_Command\""},
};

const AssignmentCheck kAssign_build{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::AnyVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in build",
};
const Slot kInside_build[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid string in build"}},
};
const TableValidator kTable_build{
  .assignment = &kAssign_build,
  .tooFewInside = "build requires 1 parameter inside parentheses",
  .inside = kInside_build,
};

const std::string_view kParamNames_build_inside[] = {
  std::string_view{"\"In_Expression\""},
};

const std::string_view kStrictTypes_change_sheet_input_0[] = {
  std::string_view{"sheet"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_change_sheet_input_1[] = {
  std::string_view{"value"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_change_sheet_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_change_sheet_input_0,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_change_sheet_input_1,
  },
};
const StrictMode kStrict_change_sheet{
  .enabled = true,
  .inputTypes = kStrictSlots_change_sheet_input,
};

const AssignmentCheck kAssign_change_sheet{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in change_sheet",
};
const Slot kInside_change_sheet[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in change_sheet"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in change_sheet"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in change_sheet"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in change_sheet"}},
};
const TableValidator kTable_change_sheet{
  .assignment = &kAssign_change_sheet,
  .tooFewInside = "change_sheet requires at least 3 parameters inside parentheses",
  .inside = kInside_change_sheet,
};

const std::string_view kParamNames_change_sheet_inside[] = {
  std::string_view{"In_Sheet"},
  std::string_view{"\"In_Library\""},
  std::string_view{"\"In_Code\""},
  std::string_view{"[In_Thickness]"},
};

const std::string_view kStrictTypes_check_walljnts_input_0[] = {
  std::string_view{"wall"},
};
const StrictTypeSlot kStrictSlots_check_walljnts_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_check_walljnts_input_0,
  },
};
const StrictMode kStrict_check_walljnts{
  .enabled = true,
  .inputTypes = kStrictSlots_check_walljnts_input,
};

const AssignmentCheck kAssign_check_walljnts{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Invalid assignment variable in check_walljnts",
};
const Slot kInside_check_walljnts[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in check_walljnts"}},
};
const TableValidator kTable_check_walljnts{
  .assignment = &kAssign_check_walljnts,
  .tooFewInside = "check_walljnts requires 1 parameter",
  .inside = kInside_check_walljnts,
};

const std::string_view kParamNames_check_walljnts_inside[] = {
  std::string_view{"In_Wall"},
};

const Slot kInside_close[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in close"}},
};
const TableValidator kTable_close{
  .tooFewInside = "close requires 1 parameter inside parentheses",
  .inside = kInside_close,
};

const std::string_view kParamNames_close_inside[] = {
  std::string_view{"In_FileNo"},
};

const AssignmentCheck kAssign_cmp{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in cmp",
};
const Slot kInside_cmp[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid string in cmp"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in cmp"}},
};
const TableValidator kTable_cmp{
  .assignment = &kAssign_cmp,
  .tooFewInside = "cmp requires 2 parameters",
  .inside = kInside_cmp,
};

const std::string_view kParamNames_cmp_inside[] = {
  std::string_view{"\"In_String1\""},
  std::string_view{"\"In_String2\""},
};

const AssignmentCheck kAssign_cmpi{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in cmpi",
};
const Slot kInside_cmpi[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid string in cmpi"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in cmpi"}},
};
const TableValidator kTable_cmpi{
  .assignment = &kAssign_cmpi,
  .tooFewInside = "cmpi requires 2 parameters",
  .inside = kInside_cmpi,
};

const std::string_view kParamNames_cmpi_inside[] = {
  std::string_view{"\"In_String1\""},
  std::string_view{"\"In_String2\""},
};

const std::string_view kStrictTypes_common_dbases_input_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_common_dbases_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_common_dbases_input_0,
  },
};
const StrictMode kStrict_common_dbases{
  .enabled = true,
  .inputTypes = kStrictSlots_common_dbases_input,
};

const Slot kAfter_common_dbases[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid variable in common_dbases"}},
};
const TableValidator kTable_common_dbases{
  .tooFewAfter = "common_dbases requires 1 parameter outside parentheses",
  .after = kAfter_common_dbases,
};

const std::string_view kParamNames_common_dbases_inside[] = {
  std::string_view{"input value"},
};

const std::string_view kParamNames_common_dbases_after[] = {
  std::string_view{"In_OnOff"},
};

const std::string_view kStrictTypes_common_elements_input_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_common_elements_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_common_elements_input_0,
  },
};
const StrictMode kStrict_common_elements{
  .enabled = true,
  .inputTypes = kStrictSlots_common_elements_input,
};

const Slot kAfter_common_elements[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid variable in common_elements"}},
};
const TableValidator kTable_common_elements{
  .tooFewAfter = "common_elements requires 1 parameter outside parentheses",
  .after = kAfter_common_elements,
};

const std::string_view kParamNames_common_elements_inside[] = {
  std::string_view{"input value"},
};

const std::string_view kParamNames_common_elements_after[] = {
  std::string_view{"In_OnOff"},
};

const std::string_view kStrictTypes_common_files_input_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_common_files_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_common_files_input_0,
  },
};
const StrictMode kStrict_common_files{
  .enabled = true,
  .inputTypes = kStrictSlots_common_files_input,
};

const Slot kAfter_common_files[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid variable in common_files"}},
};
const TableValidator kTable_common_files{
  .tooFewAfter = "common_files requires 1 parameter outside parentheses",
  .after = kAfter_common_files,
};

const std::string_view kParamNames_common_files_inside[] = {
  std::string_view{"input value"},
};

const std::string_view kParamNames_common_files_after[] = {
  std::string_view{"In_OnOff"},
};

const std::string_view kStrictTypes_common_indexes_input_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_common_indexes_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_common_indexes_input_0,
  },
};
const StrictMode kStrict_common_indexes{
  .enabled = true,
  .inputTypes = kStrictSlots_common_indexes_input,
};

const Slot kAfter_common_indexes[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid variable in common_indexes"}},
};
const TableValidator kTable_common_indexes{
  .tooFewAfter = "common_indexes requires 1 parameter outside parentheses",
  .after = kAfter_common_indexes,
};

const std::string_view kParamNames_common_indexes_inside[] = {
  std::string_view{"input value"},
};

const std::string_view kParamNames_common_indexes_after[] = {
  std::string_view{"In_OnOff"},
};

const std::string_view kStrictTypes_common_points_input_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_common_points_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_common_points_input_0,
  },
};
const StrictMode kStrict_common_points{
  .enabled = true,
  .inputTypes = kStrictSlots_common_points_input,
};

const Slot kAfter_common_points[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid variable in common_points"}},
};
const TableValidator kTable_common_points{
  .tooFewAfter = "common_points requires 1 parameter outside parentheses",
  .after = kAfter_common_points,
};

const std::string_view kParamNames_common_points_inside[] = {
  std::string_view{"input value"},
};

const std::string_view kParamNames_common_points_after[] = {
  std::string_view{"In_OnOff"},
};

const std::string_view kStrictTypes_connect_input_0[] = {
  std::string_view{"joint"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_connect_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_connect_input_0,
  },
};
const std::string_view kStrictTypes_connect_after_0[] = {
  std::string_view{"macro"},
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"array"},
  std::string_view{"edge"},
  std::string_view{"selemobj"},
  std::string_view{"area"},
  std::string_view{"slope"},
  std::string_view{"wall"},
  std::string_view{"profileend"},
};
const std::string_view kStrictTypes_connect_after_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_connect_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_connect_after_0,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_connect_after_1,
  },
};
const StrictMode kStrict_connect{
  .enabled = true,
  .inputTypes = kStrictSlots_connect_input,
  .afterParamTypes = kStrictSlots_connect_after,
};

const Slot kInside_connect[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in connect"}},
};
const Slot kAfter_connect[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid variable in connect"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Second parameter outside parentheses must be a valid string in connect"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter outside parentheses must be a valid variable in connect"}},
};
const TableValidator kTable_connect{
  .tooFewInside = "connect requires 1 parameter inside parentheses",
  .tooFewAfter = "connect requires at least 1 parameter outside parentheses",
  .inside = kInside_connect,
  .after = kAfter_connect,
};

const std::string_view kParamNames_connect_inside[] = {
  std::string_view{"In_Joint"},
};

const std::string_view kParamNames_connect_after[] = {
  std::string_view{"In_Object"},
  std::string_view{"\"In_Role\""},
  std::string_view{"[In_Mode]"},
};

const std::string_view kStrictTypes_copy_object_input_0[] = {
  std::string_view{"macro"},
};
const StrictTypeSlot kStrictSlots_copy_object_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_copy_object_input_0,
  },
};
const StrictMode kStrict_copy_object{
  .enabled = true,
  .inputTypes = kStrictSlots_copy_object_input,
};

const AssignmentCheck kAssign_copy_object{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "copy_object requires an assignment variable",
  .invalid = "Invalid assignment variable in copy_object",
};
const Slot kInside_copy_object[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in copy_object"}},
};
const TableValidator kTable_copy_object{
  .assignment = &kAssign_copy_object,
  .tooFewInside = "copy_object requires 1 parameter",
  .inside = kInside_copy_object,
};

const std::string_view kParamNames_copy_object_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kStrictTypes_copy_piece_pres_input_0[] = {
  std::string_view{"profile"},
};
const StrictTypeSlot kStrictSlots_copy_piece_pres_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_copy_piece_pres_input_0,
  },
};
const std::string_view kStrictTypes_copy_piece_pres_after_0[] = {
  std::string_view{"profile"},
};
const StrictTypeSlot kStrictSlots_copy_piece_pres_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_copy_piece_pres_after_0,
  },
};
const StrictMode kStrict_copy_piece_pres{
  .enabled = true,
  .inputTypes = kStrictSlots_copy_piece_pres_input,
  .afterParamTypes = kStrictSlots_copy_piece_pres_after,
};

const Slot kInside_copy_piece_pres[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in copy_piece_pres"}},
};
const Slot kAfter_copy_piece_pres[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid variable in copy_piece_pres"}},
};
const TableValidator kTable_copy_piece_pres{
  .tooFewInside = "copy_piece_pres requires 1 parameter inside parentheses",
  .tooFewAfter = "copy_piece_pres requires 1 parameter outside parentheses",
  .inside = kInside_copy_piece_pres,
  .after = kAfter_copy_piece_pres,
};

const std::string_view kParamNames_copy_piece_pres_inside[] = {
  std::string_view{"In_TargetPiece"},
};

const std::string_view kParamNames_copy_piece_pres_after[] = {
  std::string_view{"In_SourcePiece"},
};

const std::string_view kStrictTypes_cube_after_0[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_cube_after_1[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_cube_after_2[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_cube_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_cube_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_cube_after_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_cube_after_2,
  },
};
const StrictMode kStrict_cube{
  .enabled = true,
  .afterParamTypes = kStrictSlots_cube_after,
};

const Slot kAfter_cube[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 must be a valid value in cube"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 must be a valid value in cube"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 must be a valid value in cube"}},
};
const TableValidator kTable_cube{
  .tooFewAfter = "cube requires 3 parameters",
  .after = kAfter_cube,
};

const std::string_view kParamNames_cube_after[] = {
  std::string_view{"In_LengthX"},
  std::string_view{"In_LengthY"},
  std::string_view{"In_LengthZ"},
};

const AssignmentCheck kAssign_current_user{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "current_user requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in current_user",
};
const TableValidator kTable_current_user{
  .assignment = &kAssign_current_user,
};


const std::string_view kStrictTypes_dbadd_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbadd_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbadd_input_0,
  },
};
const std::string_view kStrictTypes_dbadd_after_0[] = {
  std::string_view{"databaselist"},
};
const std::string_view kStrictTypes_dbadd_after_1[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dbadd_after_2[] = {
  std::string_view{"string"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_dbadd_after_3[] = {
  std::string_view{"string"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_dbadd_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbadd_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbadd_after_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_dbadd_after_2,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_dbadd_after_3,
  },
};
const StrictMode kStrict_dbadd{
  .enabled = true,
  .inputTypes = kStrictSlots_dbadd_input,
  .afterParamTypes = kStrictSlots_dbadd_after,
};

const Slot kInside_dbadd[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbadd"}},
};
const Slot kAfter_dbadd[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid variable in dbadd"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid variable in dbadd"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter outside parentheses must be a valid string in dbadd"}},
  {.index = 3, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter outside parentheses must be a valid string in dbadd"}},
};
const TableValidator kTable_dbadd{
  .tooFewInside = "dbadd requires 1 parameter inside parentheses",
  .tooFewAfter = "dbadd requires at least 3 parameters outside parentheses",
  .inside = kInside_dbadd,
  .after = kAfter_dbadd,
};

const std::string_view kParamNames_dbadd_inside[] = {
  std::string_view{"In_Database"},
};

const std::string_view kParamNames_dbadd_after[] = {
  std::string_view{"In_DatabaseList"},
  std::string_view{"In_Mode"},
  std::string_view{"\"In_Field\""},
  std::string_view{"[\"In_Cont\"]"},
};

const std::string_view kStrictTypes_dbaddrow_input_0[] = {
  std::string_view{"database"},
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbaddrow_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbaddrow_input_0,
  },
};
const StrictMode kStrict_dbaddrow{
  .enabled = true,
  .inputTypes = kStrictSlots_dbaddrow_input,
};

const AssignmentCheck kAssign_dbaddrow{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "dbaddrow requires an assignment variable",
  .invalid = "Assignment variable must be a valid variable in dbaddrow",
};
const Slot kInside_dbaddrow[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbaddrow"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in dbaddrow"}},
};
const SlotTail kInsideTail_dbaddrow{.from = 2, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::NormalVariable, .invalid = std::string_view{"Parameter {n} inside parentheses must be a valid string or variable in dbaddrow"}};
const TableValidator kTable_dbaddrow{
  .assignment = &kAssign_dbaddrow,
  .tooFewInside = "dbaddrow requires 2 parameters inside parentheses",
  .inside = kInside_dbaddrow,
  .insideTail = &kInsideTail_dbaddrow,
};

const std::string_view kParamNames_dbaddrow_inside[] = {
  std::string_view{"In_Database"},
  std::string_view{"In_Mode"},
  std::string_view{"[\"In_FieldName\"]"},
  std::string_view{"[\"In_FieldValue\"]"},
};

const std::string_view kStrictTypes_dbalter_input_0[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dbalter_input_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbalter_input[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbalter_input_0,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_dbalter_input_1,
  },
};
const StrictMode kStrict_dbalter{
  .enabled = true,
  .inputTypes = kStrictSlots_dbalter_input,
};

const Slot kAfter_dbalter[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid string in dbalter"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid variable in dbalter"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter outside parentheses must be a valid variable in dbalter"}},
  {.index = 3, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter outside parentheses must be a valid string in dbalter"}},
};
const TableValidator kTable_dbalter{
  .tooFewAfter = "dbalter requires at least 4 parameters outside parentheses",
  .after = kAfter_dbalter,
};

const std::string_view kParamNames_dbalter_inside[] = {
  std::string_view{""},
  std::string_view{"input mode 1"},
  std::string_view{"input mode 2"},
};

const std::string_view kParamNames_dbalter_after[] = {
  std::string_view{"\"In_DbFilePath\""},
  std::string_view{""},
  std::string_view{""},
  std::string_view{""},
  std::string_view{"In_Field"},
};

const std::string_view kStrictTypes_dbbind_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbbind_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbbind_input_0,
  },
};
const std::string_view kStrictTypes_dbbind_after_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbbind_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbbind_after_0,
  },
};
const StrictMode kStrict_dbbind{
  .enabled = true,
  .inputTypes = kStrictSlots_dbbind_input,
  .afterParamTypes = kStrictSlots_dbbind_after,
};

const Slot kInside_dbbind[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbbind"}},
};
const Slot kAfter_dbbind[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid variable in dbbind"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid string in dbbind"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter outside parentheses must be a valid string in dbbind"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter outside parentheses must be a valid variable in dbbind"}},
};
const TableValidator kTable_dbbind{
  .tooFewInside = "dbbind requires 1 parameter inside parentheses",
  .tooFewAfter = "dbbind requires at least 3 parameters outside parentheses",
  .inside = kInside_dbbind,
  .after = kAfter_dbbind,
};

const std::string_view kParamNames_dbbind_inside[] = {
  std::string_view{"In_Database"},
};

const std::string_view kParamNames_dbbind_after[] = {
  std::string_view{"In_Database2"},
  std::string_view{"\"In_Field1\""},
  std::string_view{"\"In_Field2\""},
  std::string_view{"In_Mode"},
};

const AssignmentCheck kAssign_dbbutton_disable{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbbutton_disable",
};
const Slot kInside_dbbutton_disable[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid string in dbbutton_disable"}},
};
const TableValidator kTable_dbbutton_disable{
  .assignment = &kAssign_dbbutton_disable,
  .tooFewInside = "dbbutton_disable requires 1 parameter inside parentheses",
  .inside = kInside_dbbutton_disable,
};

const std::string_view kParamNames_dbbutton_disable_inside[] = {
  std::string_view{"\"In_Command\""},
};

const std::string_view kStrictTypes_dbchanged_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbchanged_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbchanged_input_0,
  },
};
const StrictMode kStrict_dbchanged{
  .enabled = true,
  .inputTypes = kStrictSlots_dbchanged_input,
};

const AssignmentCheck kAssign_dbchanged{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbchanged",
};
const Slot kInside_dbchanged[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbchanged"}},
};
const TableValidator kTable_dbchanged{
  .assignment = &kAssign_dbchanged,
  .tooFewInside = "dbchanged requires 1 parameter inside parentheses",
  .inside = kInside_dbchanged,
};

const std::string_view kParamNames_dbchanged_inside[] = {
  std::string_view{"In_Database"},
};

const std::string_view kStrictTypes_dbclose_input_0[] = {
  std::string_view{"database"},
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbclose_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbclose_input_0,
  },
};
const StrictMode kStrict_dbclose{
  .enabled = true,
  .inputTypes = kStrictSlots_dbclose_input,
};

const Slot kInside_dbclose[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbclose"}},
};
const TableValidator kTable_dbclose{
  .tooFewInside = "dbclose requires 1 parameter inside parentheses",
  .inside = kInside_dbclose,
};

const std::string_view kParamNames_dbclose_inside[] = {
  std::string_view{"In_Database"},
};

const AssignmentCheck kAssign_dbclose_by_name{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbclose_by_name",
};
const Slot kInside_dbclose_by_name[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid string in dbclose_by_name"}},
};
const TableValidator kTable_dbclose_by_name{
  .assignment = &kAssign_dbclose_by_name,
  .tooFewInside = "dbclose_by_name requires 1 parameter inside parentheses",
  .inside = kInside_dbclose_by_name,
};

const std::string_view kParamNames_dbclose_by_name_inside[] = {
  std::string_view{"\"In_DbName\""},
};

const std::string_view kStrictTypes_dbcontrol_disable_input_0[] = {
  std::string_view{"database"},
};
const std::string_view kStrictTypes_dbcontrol_disable_input_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbcontrol_disable_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbcontrol_disable_input_0,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_dbcontrol_disable_input_1,
  },
};
const StrictMode kStrict_dbcontrol_disable{
  .enabled = true,
  .inputTypes = kStrictSlots_dbcontrol_disable_input,
};

const AssignmentCheck kAssign_dbcontrol_disable{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbcontrol_disable",
};
const Slot kInside_dbcontrol_disable[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbcontrol_disable"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in dbcontrol_disable"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in dbcontrol_disable"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in dbcontrol_disable"}},
};
const TableValidator kTable_dbcontrol_disable{
  .assignment = &kAssign_dbcontrol_disable,
  .tooFewInside = "dbcontrol_disable requires 4 parameters inside parentheses",
  .inside = kInside_dbcontrol_disable,
};

const std::string_view kParamNames_dbcontrol_disable_inside[] = {
  std::string_view{"In_Database"},
  std::string_view{"\"In_Type\""},
  std::string_view{"In_Index"},
  std::string_view{"In_Disable"},
};

const std::string_view kStrictTypes_dbcontrol_hide_input_0[] = {
  std::string_view{"database"},
};
const std::string_view kStrictTypes_dbcontrol_hide_input_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbcontrol_hide_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbcontrol_hide_input_0,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_dbcontrol_hide_input_1,
  },
};
const StrictMode kStrict_dbcontrol_hide{
  .enabled = true,
  .inputTypes = kStrictSlots_dbcontrol_hide_input,
};

const AssignmentCheck kAssign_dbcontrol_hide{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbcontrol_hide",
};
const Slot kInside_dbcontrol_hide[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbcontrol_hide"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in dbcontrol_hide"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in dbcontrol_hide"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in dbcontrol_hide"}},
};
const TableValidator kTable_dbcontrol_hide{
  .assignment = &kAssign_dbcontrol_hide,
  .tooFewInside = "dbcontrol_hide requires 4 parameters inside parentheses",
  .inside = kInside_dbcontrol_hide,
};

const std::string_view kParamNames_dbcontrol_hide_inside[] = {
  std::string_view{"In_Database"},
  std::string_view{"\"In_Type\""},
  std::string_view{"In_Index"},
  std::string_view{"In_Hide"},
};

const std::string_view kStrictTypes_dbcopyrow_input_0[] = {
  std::string_view{"database"},
};
const std::string_view kStrictTypes_dbcopyrow_input_1[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbcopyrow_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbcopyrow_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbcopyrow_input_1,
  },
};
const StrictMode kStrict_dbcopyrow{
  .enabled = true,
  .inputTypes = kStrictSlots_dbcopyrow_input,
};

const AssignmentCheck kAssign_dbcopyrow{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbcopyrow",
};
const Slot kInside_dbcopyrow[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbcopyrow"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in dbcopyrow"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in dbcopyrow"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in dbcopyrow"}},
};
const TableValidator kTable_dbcopyrow{
  .assignment = &kAssign_dbcopyrow,
  .tooFewInside = "dbcopyrow requires 4 parameters inside parentheses",
  .inside = kInside_dbcopyrow,
};

const std::string_view kParamNames_dbcopyrow_inside[] = {
  std::string_view{"In_Database"},
  std::string_view{"In_Database2"},
  std::string_view{"In_RowID"},
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_dbcreate_input_0[] = {
  std::string_view{"database"},
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbcreate_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbcreate_input_0,
  },
};
const std::string_view kStrictTypes_dbcreate_after_0[] = {
  std::string_view{"string"},
};
const std::string_view kStrictTypes_dbcreate_after_1[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dbcreate_after_2[] = {
  std::string_view{"value"},
  std::string_view{"database"},
};
const std::string_view kStrictTypes_dbcreate_after_3[] = {
  std::string_view{"string"},
};
const StrictTypeSlot kStrictSlots_dbcreate_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbcreate_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbcreate_after_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_dbcreate_after_2,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_dbcreate_after_3,
  },
};
const StrictMode kStrict_dbcreate{
  .enabled = true,
  .inputTypes = kStrictSlots_dbcreate_input,
  .afterParamTypes = kStrictSlots_dbcreate_after,
};

const std::string_view kParamNames_dbcreate_inside[] = {
  std::string_view{"output database id"},
};

const std::string_view kParamNames_dbcreate_after[] = {
  std::string_view{"database path"},
  std::string_view{"mode"},
  std::string_view{"mode or source database id"},
  std::string_view{"field definitions"},
};

const std::string_view kStrictTypes_dbdebug_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbdebug_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbdebug_input_0,
  },
};
const StrictMode kStrict_dbdebug{
  .enabled = true,
  .inputTypes = kStrictSlots_dbdebug_input,
};

const AssignmentCheck kAssign_dbdebug{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbdebug",
};
const Slot kInside_dbdebug[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbdebug"}},
};
const TableValidator kTable_dbdebug{
  .assignment = &kAssign_dbdebug,
  .tooFewInside = "dbdebug requires 1 parameter inside parentheses",
  .inside = kInside_dbdebug,
};

const std::string_view kParamNames_dbdebug_inside[] = {
  std::string_view{"In_Database"},
};

const std::string_view kStrictTypes_dbdefsellist_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dbdefsellist_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbdefsellist_input_0,
  },
};
const StrictMode kStrict_dbdefsellist{
  .enabled = true,
  .inputTypes = kStrictSlots_dbdefsellist_input,
};

const Slot kInside_dbdefsellist[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbdefsellist"}},
};
const TableValidator kTable_dbdefsellist{
  .tooFewInside = "dbdefsellist requires 1 parameter inside parentheses",
  .inside = kInside_dbdefsellist,
};

const std::string_view kParamNames_dbdefsellist_inside[] = {
  std::string_view{"In_DatabaseList"},
};

const Slot kAfter_dbdelete[] = {
  {.index = 0, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::AnyVariable, .required = true, .invalid = std::string_view{"Parameter must be a valid string or variable in dbdelete"}},
};
const TableValidator kTable_dbdelete{
  .tooFewAfter = "dbdelete requires 1 parameter",
  .after = kAfter_dbdelete,
};

const std::string_view kParamNames_dbdelete_after[] = {
  std::string_view{"\"In_DbFilePath\""},
};

const std::string_view kStrictTypes_dbdelrow_input_0[] = {
  std::string_view{"database"},
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbdelrow_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbdelrow_input_0,
  },
};
const StrictMode kStrict_dbdelrow{
  .enabled = true,
  .inputTypes = kStrictSlots_dbdelrow_input,
};

const Slot kInside_dbdelrow[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbdelrow"}},
};
const Slot kAfter_dbdelrow[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in dbdelrow"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in dbdelrow"}},
};
const TableValidator kTable_dbdelrow{
  .tooFewInside = "dbdelrow requires 1 parameter inside parentheses",
  .tooFewAfter = "dbdelrow requires at least 1 parameter after parentheses",
  .inside = kInside_dbdelrow,
  .after = kAfter_dbdelrow,
};

const std::string_view kParamNames_dbdelrow_inside[] = {
  std::string_view{"In_Database"},
};

const std::string_view kParamNames_dbdelrow_after[] = {
  std::string_view{"In_RowID"},
  std::string_view{"[In_DelFiles]"},
};

const std::string_view kStrictTypes_dbdelrowsl_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbdelrowsl_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbdelrowsl_input_0,
  },
};
const std::string_view kStrictTypes_dbdelrowsl_after_0[] = {
  std::string_view{"databaselist"},
};
const std::string_view kStrictTypes_dbdelrowsl_after_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbdelrowsl_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbdelrowsl_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbdelrowsl_after_1,
  },
};
const StrictMode kStrict_dbdelrowsl{
  .enabled = true,
  .inputTypes = kStrictSlots_dbdelrowsl_input,
  .afterParamTypes = kStrictSlots_dbdelrowsl_after,
};

const Slot kInside_dbdelrowsl[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbdelrowsl"}},
};
const Slot kAfter_dbdelrowsl[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid variable in dbdelrowsl"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid variable in dbdelrowsl"}},
};
const TableValidator kTable_dbdelrowsl{
  .tooFewInside = "dbdelrowsl requires 1 parameter inside parentheses",
  .tooFewAfter = "dbdelrowsl requires 2 parameters outside parentheses",
  .inside = kInside_dbdelrowsl,
  .after = kAfter_dbdelrowsl,
};

const std::string_view kParamNames_dbdelrowsl_inside[] = {
  std::string_view{"In_Database"},
};

const std::string_view kParamNames_dbdelrowsl_after[] = {
  std::string_view{"In_DatabaseList"},
  std::string_view{"[In_DelFiles]"},
};

const AssignmentCheck kAssign_dbdialog{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::AnyVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbdialog",
};
const Slot kInside_dbdialog[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in dbdialog"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in dbdialog"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in dbdialog"}},
};
const TableValidator kTable_dbdialog{
  .assignment = &kAssign_dbdialog,
  .tooFewInside = "dbdialog requires at least 1 parameter inside parentheses",
  .inside = kInside_dbdialog,
};

const std::string_view kParamNames_dbdialog_inside[] = {
  std::string_view{"\"In_Form\""},
  std::string_view{"[\"In_Map\"]"},
  std::string_view{"[In_Mode]"},
};

const Slot kAfter_dbdump_to_xml[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid string in dbdump_to_xml"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid string in dbdump_to_xml"}},
};
const TableValidator kTable_dbdump_to_xml{
  .tooFewAfter = "dbdump_to_xml requires 2 parameters outside parentheses",
  .after = kAfter_dbdump_to_xml,
};

const std::string_view kParamNames_dbdump_to_xml_after[] = {
  std::string_view{"\"In_DbPath\""},
  std::string_view{"\"In_XmlPath\""},
};

const std::string_view kStrictTypes_dbedit_input_0[] = {
  std::string_view{"database"},
};
const std::string_view kStrictTypes_dbedit_input_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbedit_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbedit_input_0,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_dbedit_input_1,
  },
};
const StrictMode kStrict_dbedit{
  .enabled = true,
  .inputTypes = kStrictSlots_dbedit_input,
};

const AssignmentCheck kAssign_dbedit{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbedit",
};
const Slot kInside_dbedit[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbedit"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in dbedit"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in dbedit"}},
};
const TableValidator kTable_dbedit{
  .assignment = &kAssign_dbedit,
  .tooFewInside = "dbedit requires 3 parameters inside parentheses",
  .inside = kInside_dbedit,
};

const std::string_view kParamNames_dbedit_inside[] = {
  std::string_view{"In_Database"},
  std::string_view{"\"In_Form\""},
  std::string_view{"In_Rights"},
};

const std::string_view kStrictTypes_dbeditfrm_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbeditfrm_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbeditfrm_input_0,
  },
};
const StrictMode kStrict_dbeditfrm{
  .enabled = true,
  .inputTypes = kStrictSlots_dbeditfrm_input,
};

const Slot kAfter_dbeditfrm[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid variable in dbeditfrm"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid string in dbeditfrm"}},
};
const TableValidator kTable_dbeditfrm{
  .tooFewAfter = "dbeditfrm requires 2 parameters outside parentheses",
  .after = kAfter_dbeditfrm,
};

const std::string_view kParamNames_dbeditfrm_inside[] = {
  std::string_view{"input database"},
};

const std::string_view kStrictTypes_dbemptyf_input_0[] = {
  std::string_view{"database"},
};
const std::string_view kStrictTypes_dbemptyf_input_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbemptyf_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbemptyf_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbemptyf_input_1,
  },
};
const StrictMode kStrict_dbemptyf{
  .enabled = true,
  .inputTypes = kStrictSlots_dbemptyf_input,
};

const AssignmentCheck kAssign_dbemptyf{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbemptyf",
};
const Slot kInside_dbemptyf[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbemptyf"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in dbemptyf"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in dbemptyf"}},
};
const TableValidator kTable_dbemptyf{
  .assignment = &kAssign_dbemptyf,
  .tooFewInside = "dbemptyf requires 3 parameters inside parentheses",
  .inside = kInside_dbemptyf,
};

const std::string_view kParamNames_dbemptyf_inside[] = {
  std::string_view{"In_Database"},
  std::string_view{"In_RowID"},
  std::string_view{"\"In_Field\""},
};

const std::string_view kStrictTypes_dbequalrows_input_0[] = {
  std::string_view{"database"},
};
const std::string_view kStrictTypes_dbequalrows_input_1[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dbequalrows_input_2[] = {
  std::string_view{"database"},
};
const std::string_view kStrictTypes_dbequalrows_input_3[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dbequalrows_input_4[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbequalrows_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbequalrows_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbequalrows_input_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_dbequalrows_input_2,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_dbequalrows_input_3,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_dbequalrows_input_4,
  },
};
const StrictMode kStrict_dbequalrows{
  .enabled = true,
  .inputTypes = kStrictSlots_dbequalrows_input,
};

const AssignmentCheck kAssign_dbequalrows{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbequalrows",
};
const Slot kInside_dbequalrows[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbequalrows"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in dbequalrows"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in dbequalrows"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in dbequalrows"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fifth parameter inside parentheses must be a valid variable in dbequalrows"}},
};
const TableValidator kTable_dbequalrows{
  .assignment = &kAssign_dbequalrows,
  .tooFewInside = "dbequalrows requires 5 parameters inside parentheses",
  .inside = kInside_dbequalrows,
};

const std::string_view kParamNames_dbequalrows_inside[] = {
  std::string_view{"In_Database"},
  std::string_view{"In_RowID"},
  std::string_view{"In_Database2"},
  std::string_view{"In_RowID2"},
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_dbfenable_input_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbfenable_input[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbfenable_input_0,
  },
};
const StrictMode kStrict_dbfenable{
  .enabled = true,
  .inputTypes = kStrictSlots_dbfenable_input,
};

const Slot kAfter_dbfenable[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid string in dbfenable"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid variable in dbfenable"}},
};
const TableValidator kTable_dbfenable{
  .tooFewAfter = "dbfenable requires 2 parameters outside parentheses",
  .after = kAfter_dbfenable,
};

const std::string_view kParamNames_dbfenable_inside[] = {
  std::string_view{""},
  std::string_view{"input variable"},
};

const std::string_view kParamNames_dbfenable_after[] = {
  std::string_view{"\"In_Field\""},
  std::string_view{"In_OnOff"},
};

const std::string_view kStrictTypes_dbfield_bgcolor_input_0[] = {
  std::string_view{"database"},
};
const std::string_view kStrictTypes_dbfield_bgcolor_input_1[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dbfield_bgcolor_input_2[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dbfield_bgcolor_input_3[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dbfield_bgcolor_input_4[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dbfield_bgcolor_input_5[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbfield_bgcolor_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbfield_bgcolor_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbfield_bgcolor_input_1,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_dbfield_bgcolor_input_2,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_dbfield_bgcolor_input_3,
  },
  {
    .paramIndex = 5,
    .allowedTypes = kStrictTypes_dbfield_bgcolor_input_4,
  },
  {
    .paramIndex = 6,
    .allowedTypes = kStrictTypes_dbfield_bgcolor_input_5,
  },
};
const StrictMode kStrict_dbfield_bgcolor{
  .enabled = true,
  .inputTypes = kStrictSlots_dbfield_bgcolor_input,
};

const AssignmentCheck kAssign_dbfield_bgcolor{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbfield_bgcolor",
};
const Slot kInside_dbfield_bgcolor[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbfield_bgcolor"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in dbfield_bgcolor"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in dbfield_bgcolor"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in dbfield_bgcolor"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fifth parameter inside parentheses must be a valid variable in dbfield_bgcolor"}},
  {.index = 5, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Sixth parameter inside parentheses must be a valid variable in dbfield_bgcolor"}},
  {.index = 6, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Seventh parameter inside parentheses must be a valid variable in dbfield_bgcolor"}},
};
const TableValidator kTable_dbfield_bgcolor{
  .assignment = &kAssign_dbfield_bgcolor,
  .tooFewInside = "dbfield_bgcolor requires 7 parameters inside parentheses",
  .inside = kInside_dbfield_bgcolor,
};

const std::string_view kParamNames_dbfield_bgcolor_inside[] = {
  std::string_view{"In_Database"},
  std::string_view{"In_RowID"},
  std::string_view{"\"In_Field\""},
  std::string_view{"In_R"},
  std::string_view{"In_G"},
  std::string_view{"In_B"},
  std::string_view{"In_On"},
};

const std::string_view kStrictTypes_dbfind_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dbfind_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbfind_input_0,
  },
};
const std::string_view kStrictTypes_dbfind_after_0[] = {
  std::string_view{"database"},
};
const std::string_view kStrictTypes_dbfind_after_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbfind_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbfind_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbfind_after_1,
  },
};
const StrictMode kStrict_dbfind{
  .enabled = true,
  .inputTypes = kStrictSlots_dbfind_input,
  .afterParamTypes = kStrictSlots_dbfind_after,
};

const Slot kInside_dbfind[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbfind"}},
};
const Slot kAfter_dbfind[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in dbfind"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in dbfind"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter after parentheses must be a valid string in dbfind"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter after parentheses must be a valid variable in dbfind"}},
};
const TableValidator kTable_dbfind{
  .tooFewInside = "dbfind requires 1 parameter inside parentheses",
  .tooFewAfter = "dbfind requires at least 2 parameters after parentheses",
  .inside = kInside_dbfind,
  .after = kAfter_dbfind,
};

const std::string_view kParamNames_dbfind_inside[] = {
  std::string_view{"Out_DatabaseList"},
};

const std::string_view kParamNames_dbfind_after[] = {
  std::string_view{"In_Database"},
  std::string_view{"In_Mode"},
  std::string_view{"\"In_Where\""},
  std::string_view{"[In_CaseSwitch]"},
};

const AssignmentCheck kAssign_dbgetactrow{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbgetactrow",
};
const Slot kInside_dbgetactrow[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid string in dbgetactrow"}},
};
const TableValidator kTable_dbgetactrow{
  .assignment = &kAssign_dbgetactrow,
  .tooFewInside = "dbgetactrow requires 1 parameter inside parentheses",
  .tooManyAfter = "dbgetactrow does not accept parameters outside parentheses",
  .inside = kInside_dbgetactrow,
};

const std::string_view kParamNames_dbgetactrow_inside[] = {
  std::string_view{"\"In_DbName\""},
};

const std::string_view kStrictTypes_dbgetall_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbgetall_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbgetall_input_0,
  },
};
const std::string_view kStrictTypes_dbgetall_after_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbgetall_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbgetall_after_0,
  },
};
const StrictMode kStrict_dbgetall{
  .enabled = true,
  .inputTypes = kStrictSlots_dbgetall_input,
  .afterParamTypes = kStrictSlots_dbgetall_after,
};

const Slot kInside_dbgetall[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbgetall"}},
};
const Slot kAfter_dbgetall[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid variable in dbgetall"}},
};
const TableValidator kTable_dbgetall{
  .tooFewInside = "dbgetall requires 1 parameter inside parentheses",
  .tooFewAfter = "dbgetall requires 1 parameter outside parentheses",
  .inside = kInside_dbgetall,
  .after = kAfter_dbgetall,
};

const std::string_view kParamNames_dbgetall_inside[] = {
  std::string_view{"In_Database"},
};

const std::string_view kParamNames_dbgetall_after[] = {
  std::string_view{"In_RowID"},
  std::string_view{"[\"In_Prefix\"]"},
  std::string_view{"[In_Stack]"},
  std::string_view{"[In_Mode]"},
};

const std::string_view kStrictTypes_dbgetf_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbgetf_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbgetf_input_0,
  },
};
const StrictMode kStrict_dbgetf{
  .enabled = true,
  .inputTypes = kStrictSlots_dbgetf_input,
};

const AssignmentCheck kAssign_dbgetf{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::AnyVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbgetf",
};
const Slot kInside_dbgetf[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbgetf"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in dbgetf"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in dbgetf"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in dbgetf"}},
};
const TableValidator kTable_dbgetf{
  .assignment = &kAssign_dbgetf,
  .tooFewInside = "dbgetf requires at least 3 parameters inside parentheses",
  .inside = kInside_dbgetf,
};

const std::string_view kParamNames_dbgetf_inside[] = {
  std::string_view{"In_Database"},
  std::string_view{"In_RowID"},
  std::string_view{"\"In_Field\""},
  std::string_view{"[In_Mode]"},
};

const std::string_view kStrictTypes_dbgetrid_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbgetrid_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbgetrid_input_0,
  },
};
const StrictMode kStrict_dbgetrid{
  .enabled = true,
  .inputTypes = kStrictSlots_dbgetrid_input,
};

const AssignmentCheck kAssign_dbgetrid{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbgetrid",
};
const Slot kInside_dbgetrid[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbgetrid"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in dbgetrid"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in dbgetrid"}},
};
const TableValidator kTable_dbgetrid{
  .assignment = &kAssign_dbgetrid,
  .tooFewInside = "dbgetrid requires 3 parameters inside parentheses",
  .inside = kInside_dbgetrid,
};

const std::string_view kParamNames_dbgetrid_inside[] = {
  std::string_view{"In_Database"},
  std::string_view{"\"In_KeyField\""},
  std::string_view{"\"In_KeyValue\""},
};

const std::string_view kStrictTypes_dbladd_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dbladd_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbladd_input_0,
  },
};
const std::string_view kStrictTypes_dbladd_after_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbladd_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbladd_after_0,
  },
};
const StrictMode kStrict_dbladd{
  .enabled = true,
  .inputTypes = kStrictSlots_dbladd_input,
  .afterParamTypes = kStrictSlots_dbladd_after,
};

const Slot kInside_dbladd[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbladd"}},
};
const Slot kAfter_dbladd[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid variable in dbladd"}},
};
const TableValidator kTable_dbladd{
  .tooFewInside = "dbladd requires 1 parameter inside parentheses",
  .tooFewAfter = "dbladd requires 1 parameter outside parentheses",
  .inside = kInside_dbladd,
  .after = kAfter_dbladd,
};

const std::string_view kParamNames_dbladd_inside[] = {
  std::string_view{"In_DatabaseList"},
};

const std::string_view kParamNames_dbladd_after[] = {
  std::string_view{"In_RowID"},
};

const std::string_view kStrictTypes_dbladdl_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dbladdl_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbladdl_input_0,
  },
};
const std::string_view kStrictTypes_dbladdl_after_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dbladdl_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbladdl_after_0,
  },
};
const StrictMode kStrict_dbladdl{
  .enabled = true,
  .inputTypes = kStrictSlots_dbladdl_input,
  .afterParamTypes = kStrictSlots_dbladdl_after,
};

const Slot kInside_dbladdl[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbladdl"}},
};
const Slot kAfter_dbladdl[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid variable in dbladdl"}},
};
const TableValidator kTable_dbladdl{
  .tooFewInside = "dbladdl requires 1 parameter inside parentheses",
  .tooFewAfter = "dbladdl requires 1 parameter outside parentheses",
  .inside = kInside_dbladdl,
  .after = kAfter_dbladdl,
};

const std::string_view kParamNames_dbladdl_inside[] = {
  std::string_view{"In_DatabaseList"},
};

const std::string_view kParamNames_dbladdl_after[] = {
  std::string_view{"In_DatabaseList2"},
};

const std::string_view kStrictTypes_dblalreadyopen_after_0[] = {
  std::string_view{"database"},
};
const std::string_view kStrictTypes_dblalreadyopen_after_1[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dblalreadyopen_after[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dblalreadyopen_after_0,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_dblalreadyopen_after_1,
  },
};
const StrictMode kStrict_dblalreadyopen{
  .enabled = true,
  .afterParamTypes = kStrictSlots_dblalreadyopen_after,
};

const Slot kInside_dblalreadyopen[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dblalreadyopen"}},
};
const Slot kAfter_dblalreadyopen[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid variable in dblalreadyopen"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid variable in dblalreadyopen"}},
};
const TableValidator kTable_dblalreadyopen{
  .tooFewInside = "dblalreadyopen requires 1 parameter inside parentheses",
  .tooFewAfter = "dblalreadyopen requires 2 parameters outside parentheses",
  .inside = kInside_dblalreadyopen,
  .after = kAfter_dblalreadyopen,
};

const std::string_view kParamNames_dblalreadyopen_inside[] = {
  std::string_view{"In_DatabaseList"},
};

const std::string_view kParamNames_dblalreadyopen_after[] = {
  std::string_view{"In_Database"},
  std::string_view{"In_CLid"},
  std::string_view{"input databaselist"},
};

const std::string_view kStrictTypes_dblclear_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dblclear_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblclear_input_0,
  },
};
const StrictMode kStrict_dblclear{
  .enabled = true,
  .inputTypes = kStrictSlots_dblclear_input,
};

const Slot kInside_dblclear[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dblclear"}},
};
const TableValidator kTable_dblclear{
  .tooFewInside = "dblclear requires 1 parameter inside parentheses",
  .inside = kInside_dblclear,
};

const std::string_view kParamNames_dblclear_inside[] = {
  std::string_view{"In_DatabaseList"},
};

const std::string_view kStrictTypes_dblclose_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dblclose_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblclose_input_0,
  },
};
const StrictMode kStrict_dblclose{
  .enabled = true,
  .inputTypes = kStrictSlots_dblclose_input,
};

const Slot kInside_dblclose[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dblclose"}},
};
const TableValidator kTable_dblclose{
  .tooFewInside = "dblclose requires 1 parameter inside parentheses",
  .inside = kInside_dblclose,
};

const std::string_view kParamNames_dblclose_inside[] = {
  std::string_view{"In_DatabaseList"},
};

const std::string_view kStrictTypes_dbldebug_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dbldebug_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbldebug_input_0,
  },
};
const StrictMode kStrict_dbldebug{
  .enabled = true,
  .inputTypes = kStrictSlots_dbldebug_input,
};

const AssignmentCheck kAssign_dbldebug{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbldebug",
};
const Slot kInside_dbldebug[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbldebug"}},
};
const TableValidator kTable_dbldebug{
  .assignment = &kAssign_dbldebug,
  .tooFewInside = "dbldebug requires 1 parameter inside parentheses",
  .inside = kInside_dbldebug,
};

const std::string_view kParamNames_dbldebug_inside[] = {
  std::string_view{"In_DatabaseList"},
};

const std::string_view kStrictTypes_dbldell_input_0[] = {
  std::string_view{"databaselist"},
};
const std::string_view kStrictTypes_dbldell_input_1[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dbldell_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbldell_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbldell_input_1,
  },
};
const StrictMode kStrict_dbldell{
  .enabled = true,
  .inputTypes = kStrictSlots_dbldell_input,
};

const AssignmentCheck kAssign_dbldell{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbldell",
};
const Slot kInside_dbldell[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbldell"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in dbldell"}},
};
const TableValidator kTable_dbldell{
  .assignment = &kAssign_dbldell,
  .tooFewInside = "dbldell requires 2 parameters inside parentheses",
  .inside = kInside_dbldell,
};

const std::string_view kParamNames_dbldell_inside[] = {
  std::string_view{"In_DatabaseList"},
  std::string_view{"In_DatabaseList2"},
};

const std::string_view kStrictTypes_dbldelrid_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dbldelrid_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbldelrid_input_0,
  },
};
const std::string_view kStrictTypes_dbldelrid_after_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbldelrid_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbldelrid_after_0,
  },
};
const StrictMode kStrict_dbldelrid{
  .enabled = true,
  .inputTypes = kStrictSlots_dbldelrid_input,
  .afterParamTypes = kStrictSlots_dbldelrid_after,
};

const Slot kInside_dbldelrid[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbldelrid"}},
};
const Slot kAfter_dbldelrid[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid variable in dbldelrid"}},
};
const TableValidator kTable_dbldelrid{
  .tooFewInside = "dbldelrid requires 1 parameter inside parentheses",
  .tooFewAfter = "dbldelrid requires 1 parameter outside parentheses",
  .inside = kInside_dbldelrid,
  .after = kAfter_dbldelrid,
};

const std::string_view kParamNames_dbldelrid_inside[] = {
  std::string_view{"In_DatabaseList"},
};

const std::string_view kParamNames_dbldelrid_after[] = {
  std::string_view{"In_RowID"},
};

const std::string_view kStrictTypes_dbledit_input_0[] = {
  std::string_view{"databaselist"},
};
const std::string_view kStrictTypes_dbledit_input_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbledit_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbledit_input_0,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_dbledit_input_1,
  },
};
const StrictMode kStrict_dbledit{
  .enabled = true,
  .inputTypes = kStrictSlots_dbledit_input,
};

const AssignmentCheck kAssign_dbledit{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbledit",
};
const Slot kInside_dbledit[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbledit"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in dbledit"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in dbledit"}},
};
const TableValidator kTable_dbledit{
  .assignment = &kAssign_dbledit,
  .tooFewInside = "dbledit requires 3 parameters inside parentheses",
  .inside = kInside_dbledit,
};

const std::string_view kParamNames_dbledit_inside[] = {
  std::string_view{"In_DatabaseList"},
  std::string_view{"\"In_Form\""},
  std::string_view{"In_Rights"},
};

const std::string_view kStrictTypes_dbledit2_input_0[] = {
  std::string_view{"databaselist"},
};
const std::string_view kStrictTypes_dbledit2_input_1[] = {
  std::string_view{"database"},
};
const std::string_view kStrictTypes_dbledit2_input_2[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbledit2_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbledit2_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbledit2_input_1,
  },
  {
    .paramIndex = 5,
    .allowedTypes = kStrictTypes_dbledit2_input_2,
  },
};
const StrictMode kStrict_dbledit2{
  .enabled = true,
  .inputTypes = kStrictSlots_dbledit2_input,
};

const AssignmentCheck kAssign_dbledit2{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbledit2",
};
const Slot kInside_dbledit2[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbledit2"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in dbledit2"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in dbledit2"}},
  {.index = 3, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid string in dbledit2"}},
  {.index = 4, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fifth parameter inside parentheses must be a valid string in dbledit2"}},
  {.index = 5, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Sixth parameter inside parentheses must be a valid variable in dbledit2"}},
};
const TableValidator kTable_dbledit2{
  .assignment = &kAssign_dbledit2,
  .tooFewInside = "dbledit2 requires 6 parameters inside parentheses",
  .inside = kInside_dbledit2,
};

const std::string_view kParamNames_dbledit2_inside[] = {
  std::string_view{"In_DatabaseList"},
  std::string_view{"In_Database2"},
  std::string_view{"\"In_Field1\""},
  std::string_view{"\"In_Field2\""},
  std::string_view{"\"In_Form\""},
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_dbledit2_unrelated_input_0[] = {
  std::string_view{"databaselist"},
};
const std::string_view kStrictTypes_dbledit2_unrelated_input_1[] = {
  std::string_view{"databaselist"},
};
const std::string_view kStrictTypes_dbledit2_unrelated_input_2[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbledit2_unrelated_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbledit2_unrelated_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbledit2_unrelated_input_1,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_dbledit2_unrelated_input_2,
  },
};
const StrictMode kStrict_dbledit2_unrelated{
  .enabled = true,
  .inputTypes = kStrictSlots_dbledit2_unrelated_input,
};

const AssignmentCheck kAssign_dbledit2_unrelated{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbledit2_unrelated",
};
const Slot kInside_dbledit2_unrelated[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbledit2_unrelated"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in dbledit2_unrelated"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in dbledit2_unrelated"}},
  {.index = 3, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid string in dbledit2_unrelated"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fifth parameter inside parentheses must be a valid variable in dbledit2_unrelated"}},
};
const TableValidator kTable_dbledit2_unrelated{
  .assignment = &kAssign_dbledit2_unrelated,
  .tooFewInside = "dbledit2_unrelated requires at least 3 parameters inside parentheses",
  .inside = kInside_dbledit2_unrelated,
};

const std::string_view kParamNames_dbledit2_unrelated_inside[] = {
  std::string_view{"In_DatabaseList"},
  std::string_view{"In_DatabaseList2"},
  std::string_view{"\"In_Form1\""},
  std::string_view{"[\"In_Form2\"]"},
  std::string_view{"[In_Mode]"},
};

const std::string_view kStrictTypes_dblfind_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dblfind_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblfind_input_0,
  },
};
const std::string_view kStrictTypes_dblfind_after_0[] = {
  std::string_view{"databaselist"},
};
const std::string_view kStrictTypes_dblfind_after_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dblfind_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblfind_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dblfind_after_1,
  },
};
const StrictMode kStrict_dblfind{
  .enabled = true,
  .inputTypes = kStrictSlots_dblfind_input,
  .afterParamTypes = kStrictSlots_dblfind_after,
};

const Slot kInside_dblfind[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dblfind"}},
};
const Slot kAfter_dblfind[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid variable in dblfind"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid variable in dblfind"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter outside parentheses must be a valid string in dblfind"}},
};
const TableValidator kTable_dblfind{
  .tooFewInside = "dblfind requires 1 parameter inside parentheses",
  .tooFewAfter = "dblfind requires 2 parameters outside parentheses",
  .inside = kInside_dblfind,
  .after = kAfter_dblfind,
};

const std::string_view kParamNames_dblfind_inside[] = {
  std::string_view{"Out_DatabaseList"},
};

const std::string_view kParamNames_dblfind_after[] = {
  std::string_view{"In_DatabaseList"},
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_dblgetval_input_0[] = {
  std::string_view{"databaselist"},
};
const std::string_view kStrictTypes_dblgetval_input_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dblgetval_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblgetval_input_0,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_dblgetval_input_1,
  },
};
const StrictMode kStrict_dblgetval{
  .enabled = true,
  .inputTypes = kStrictSlots_dblgetval_input,
};

const AssignmentCheck kAssign_dblgetval{
  .presence = AssignmentPresence::Required,
  .missing = "dblgetval requires an assignment variable",
};
const Slot kInside_dblgetval[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dblgetval"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in dblgetval"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in dblgetval"}},
  {.index = 3, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid string in dblgetval"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fifth parameter inside parentheses must be a valid variable in dblgetval"}},
};
const TableValidator kTable_dblgetval{
  .assignment = &kAssign_dblgetval,
  .tooFewInside = "dblgetval requires at least 4 parameters inside parentheses",
  .inside = kInside_dblgetval,
};

const std::string_view kParamNames_dblgetval_inside[] = {
  std::string_view{"In_DatabaseList"},
  std::string_view{"\"In_KeyField\""},
  std::string_view{"\"In_KeyValue\""},
  std::string_view{"\"In_Field\""},
  std::string_view{"[In_Mode]"},
};

const std::string_view kStrictTypes_dblist_input_0[] = {
  std::string_view{"databaselist"},
};
const std::string_view kStrictTypes_dblist_input_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dblist_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblist_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dblist_input_1,
  },
};
const StrictMode kStrict_dblist{
  .enabled = true,
  .inputTypes = kStrictSlots_dblist_input,
};

const AssignmentCheck kAssign_dblist{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dblist",
};
const Slot kInside_dblist[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dblist"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in dblist"}},
};
const TableValidator kTable_dblist{
  .assignment = &kAssign_dblist,
  .tooFewInside = "dblist requires 2 parameters inside parentheses",
  .inside = kInside_dblist,
};

const std::string_view kParamNames_dblist_inside[] = {
  std::string_view{"In_DatabaseList"},
  std::string_view{"In_Index"},
};

const std::string_view kStrictTypes_dblistnum_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dblistnum_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblistnum_input_0,
  },
};
const StrictMode kStrict_dblistnum{
  .enabled = true,
  .inputTypes = kStrictSlots_dblistnum_input,
};

const AssignmentCheck kAssign_dblistnum{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dblistnum",
};
const Slot kInside_dblistnum[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dblistnum"}},
};
const TableValidator kTable_dblistnum{
  .assignment = &kAssign_dblistnum,
  .tooFewInside = "dblistnum requires 1 parameter inside parentheses",
  .inside = kInside_dblistnum,
};

const std::string_view kParamNames_dblistnum_inside[] = {
  std::string_view{"In_DatabaseList"},
};

const std::string_view kStrictTypes_dblopen_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dblopen_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblopen_input_0,
  },
};
const std::string_view kStrictTypes_dblopen_after_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dblopen_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblopen_after_0,
  },
};
const StrictMode kStrict_dblopen{
  .enabled = true,
  .inputTypes = kStrictSlots_dblopen_input,
  .afterParamTypes = kStrictSlots_dblopen_after,
};

const Slot kInside_dblopen[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dblopen"}},
};
const Slot kAfter_dblopen[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid variable in dblopen"}},
};
const TableValidator kTable_dblopen{
  .tooFewInside = "dblopen requires 1 parameter inside parentheses",
  .tooFewAfter = "dblopen requires 1 parameter outside parentheses",
  .inside = kInside_dblopen,
  .after = kAfter_dblopen,
};

const std::string_view kParamNames_dblopen_inside[] = {
  std::string_view{"In_DatabaseList"},
};

const std::string_view kParamNames_dblopen_after[] = {
  std::string_view{"In_Database"},
};

const std::string_view kStrictTypes_dblopenadd_after_0[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dblopenadd_after_1[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dblopenadd_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblopenadd_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dblopenadd_after_1,
  },
};
const StrictMode kStrict_dblopenadd{
  .enabled = true,
  .afterParamTypes = kStrictSlots_dblopenadd_after,
};

const Slot kAfter_dblopenadd[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid variable in dblopenadd"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid variable in dblopenadd"}},
};
const TableValidator kTable_dblopenadd{
  .tooFewAfter = "dblopenadd requires 2 parameters outside parentheses",
  .after = kAfter_dblopenadd,
};

const std::string_view kParamNames_dblopenadd_after[] = {
  std::string_view{"In_RowID"},
  std::string_view{"In_CLid"},
};

const std::string_view kStrictTypes_dblopendel_after_0[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dblopendel_after_1[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dblopendel_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblopendel_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dblopendel_after_1,
  },
};
const StrictMode kStrict_dblopendel{
  .enabled = true,
  .afterParamTypes = kStrictSlots_dblopendel_after,
};

const Slot kAfter_dblopendel[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid variable in dblopendel"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid variable in dblopendel"}},
};
const TableValidator kTable_dblopendel{
  .tooFewAfter = "dblopendel requires 2 parameters outside parentheses",
  .after = kAfter_dblopendel,
};

const std::string_view kParamNames_dblopendel_after[] = {
  std::string_view{"In_RowID"},
  std::string_view{"In_CLid"},
};

const std::string_view kStrictTypes_dblopensort_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dblopensort_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblopensort_input_0,
  },
};
const StrictMode kStrict_dblopensort{
  .enabled = true,
  .inputTypes = kStrictSlots_dblopensort_input,
};

const Slot kInside_dblopensort[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dblopensort"}},
};
const Slot kAfter_dblopensort[] = {
  {.index = 0, .kind = SlotKind::StringVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid string variable in dblopensort"}},
};
const TableValidator kTable_dblopensort{
  .tooFewInside = "dblopensort requires 1 parameter inside parentheses",
  .tooFewAfter = "dblopensort requires 1 parameter outside parentheses",
  .inside = kInside_dblopensort,
  .after = kAfter_dblopensort,
};

const std::string_view kParamNames_dblopensort_inside[] = {
  std::string_view{"In_DatabaseList"},
};

const std::string_view kParamNames_dblopensort_after[] = {
  std::string_view{"\"In_Order\""},
};

const std::string_view kStrictTypes_dblprint_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dblprint_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblprint_input_0,
  },
};
const StrictMode kStrict_dblprint{
  .enabled = true,
  .inputTypes = kStrictSlots_dblprint_input,
};

const Slot kInside_dblprint[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dblprint"}},
};
const Slot kAfter_dblprint[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 outside parentheses must be a valid variable in dblprint"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 outside parentheses must be a valid variable in dblprint"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 outside parentheses must be a valid variable in dblprint"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 4 outside parentheses must be a valid variable in dblprint"}},
};
const TableValidator kTable_dblprint{
  .tooFewInside = "dblprint requires 1 parameter inside parentheses",
  .tooFewAfter = "dblprint requires 4 parameters outside parentheses",
  .inside = kInside_dblprint,
  .after = kAfter_dblprint,
};

const std::string_view kParamNames_dblprint_inside[] = {
  std::string_view{"In_DatabaseList"},
};

const std::string_view kParamNames_dblprint_after[] = {
  std::string_view{"\"In_Format\""},
  std::string_view{"\"In_OutFile\""},
  std::string_view{"\"In_Selector\""},
  std::string_view{"\"In_Charset\""},
};

const std::string_view kStrictTypes_dblselect_input_0[] = {
  std::string_view{"databaselist"},
};
const std::string_view kStrictTypes_dblselect_input_1[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dblselect_input_2[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dblselect_input_3[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dblselect_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblselect_input_0,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_dblselect_input_1,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_dblselect_input_2,
  },
  {
    .paramIndex = 5,
    .allowedTypes = kStrictTypes_dblselect_input_3,
  },
};
const StrictMode kStrict_dblselect{
  .enabled = true,
  .inputTypes = kStrictSlots_dblselect_input,
};

const AssignmentCheck kAssign_dblselect{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dblselect",
};
const Slot kInside_dblselect[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dblselect"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in dblselect"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in dblselect"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in dblselect"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fifth parameter inside parentheses must be a valid variable in dblselect"}},
  {.index = 5, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Sixth parameter inside parentheses must be a valid variable in dblselect"}},
};
const TableValidator kTable_dblselect{
  .assignment = &kAssign_dblselect,
  .tooFewInside = "dblselect requires at least 2 parameters inside parentheses",
  .inside = kInside_dblselect,
};

const std::string_view kParamNames_dblselect_inside[] = {
  std::string_view{"In_DatabaseList"},
  std::string_view{"\"In_Form\""},
  std::string_view{"[\"In_Header\"]"},
  std::string_view{"[In_DefaultRowID]"},
  std::string_view{"[In_Mode]"},
  std::string_view{"[In_LockedDatabaseList]"},
};

const AssignmentCheck kAssign_dblselectn{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dblselectn",
};
const Slot kInside_dblselectn[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dblselectn"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in dblselectn"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in dblselectn"}},
  {.index = 3, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid string in dblselectn"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fifth parameter inside parentheses must be a valid variable in dblselectn"}},
  {.index = 5, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Sixth parameter inside parentheses must be a valid variable in dblselectn"}},
  {.index = 6, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Seventh parameter inside parentheses must be a valid variable in dblselectn"}},
};
const TableValidator kTable_dblselectn{
  .assignment = &kAssign_dblselectn,
  .tooFewInside = "dblselectn requires 7 parameters inside parentheses",
  .inside = kInside_dblselectn,
};

const std::string_view kParamNames_dblselectn_inside[] = {
  std::string_view{"Out_DatabaseList"},
  std::string_view{"In_DatabaseList"},
  std::string_view{"\"In_Form\""},
  std::string_view{"\"In_Header\""},
  std::string_view{"In_DefaultDatabaseList"},
  std::string_view{"In_Mode"},
  std::string_view{"In_LockedDatabaseList"},
};

const std::string_view kStrictTypes_dblsort_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dblsort_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblsort_input_0,
  },
};
const StrictMode kStrict_dblsort{
  .enabled = true,
  .inputTypes = kStrictSlots_dblsort_input,
};

const Slot kInside_dblsort[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dblsort"}},
};
const Slot kAfter_dblsort[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter after parentheses must be a valid string expression in dblsort"}},
};
const TableValidator kTable_dblsort{
  .tooFewInside = "dblsort requires 1 parameter inside parentheses",
  .tooFewAfter = "dblsort requires 1 parameter after parentheses",
  .inside = kInside_dblsort,
  .after = kAfter_dblsort,
};

const std::string_view kParamNames_dblsort_inside[] = {
  std::string_view{"In_DatabaseList"},
};

const std::string_view kParamNames_dblsort_after[] = {
  std::string_view{"\"In_Order\""},
};

const std::string_view kStrictTypes_dblstore_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dblstore_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblstore_input_0,
  },
};
const StrictMode kStrict_dblstore{
  .enabled = true,
  .inputTypes = kStrictSlots_dblstore_input,
};

const AssignmentCheck kAssign_dblstore{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in dblstore",
};
const Slot kInside_dblstore[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid variable in dblstore"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in dblstore"}},
};
const TableValidator kTable_dblstore{
  .assignment = &kAssign_dblstore,
  .tooFewInside = "dblstore requires 2 parameters",
  .inside = kInside_dblstore,
};

const std::string_view kParamNames_dblstore_inside[] = {
  std::string_view{"In_DatabaseList"},
  std::string_view{"\"In_DbFilePath\""},
};

const std::string_view kStrictTypes_dblvalid_input_0[] = {
  std::string_view{"databaselist"},
};
const StrictTypeSlot kStrictSlots_dblvalid_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dblvalid_input_0,
  },
};
const StrictMode kStrict_dblvalid{
  .enabled = true,
  .inputTypes = kStrictSlots_dblvalid_input,
};

const AssignmentCheck kAssign_dblvalid{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dblvalid",
};
const Slot kInside_dblvalid[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dblvalid"}},
};
const TableValidator kTable_dblvalid{
  .assignment = &kAssign_dblvalid,
  .tooFewInside = "dblvalid requires 1 parameter inside parentheses",
  .inside = kInside_dblvalid,
};

const std::string_view kParamNames_dblvalid_inside[] = {
  std::string_view{"In_DatabaseList"},
};

const std::string_view kStrictTypes_dbname_input_0[] = {
  std::string_view{"database"},
};
const std::string_view kStrictTypes_dbname_input_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbname_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbname_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbname_input_1,
  },
};
const StrictMode kStrict_dbname{
  .enabled = true,
  .inputTypes = kStrictSlots_dbname_input,
};

const AssignmentCheck kAssign_dbname{
  .presence = AssignmentPresence::Required,
  .missing = "dbname requires an assignment variable",
};
const Slot kInside_dbname[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbname"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in dbname"}},
};
const TableValidator kTable_dbname{
  .assignment = &kAssign_dbname,
  .tooFewInside = "dbname requires at least 1 parameter inside parentheses",
  .inside = kInside_dbname,
};

const std::string_view kParamNames_dbname_inside[] = {
  std::string_view{"In_Database"},
  std::string_view{"[In_Mode]"},
};

const std::string_view kStrictTypes_dbopen_input_0[] = {
  std::string_view{"database"},
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbopen_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbopen_input_0,
  },
};
const std::string_view kStrictTypes_dbopen_after_0[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dbopen_after_1[] = {
  std::string_view{"string"},
};
const StrictTypeSlot kStrictSlots_dbopen_after[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbopen_after_0,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_dbopen_after_1,
  },
};
const StrictMode kStrict_dbopen{
  .enabled = true,
  .inputTypes = kStrictSlots_dbopen_input,
  .afterParamTypes = kStrictSlots_dbopen_after,
};

const Slot kInside_dbopen[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbopen"}},
};
const Slot kAfter_dbopen[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid string in dbopen"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in dbopen"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter after parentheses must be a valid string in dbopen"}},
};
const TableValidator kTable_dbopen{
  .tooFewInside = "dbopen requires 1 parameter inside parentheses",
  .tooFewAfter = "dbopen requires at least 1 parameter after parentheses",
  .inside = kInside_dbopen,
  .after = kAfter_dbopen,
};

const std::string_view kParamNames_dbopen_inside[] = {
  std::string_view{"In_Database"},
};

const std::string_view kParamNames_dbopen_after[] = {
  std::string_view{"\"In_DbFilePath\""},
  std::string_view{"[In_Mode]"},
  std::string_view{"optional string"},
};

const std::string_view kStrictTypes_dbpage_input_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbpage_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbpage_input_0,
  },
};
const StrictMode kStrict_dbpage{
  .enabled = true,
  .inputTypes = kStrictSlots_dbpage_input,
};

const Slot kInside_dbpage[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbpage"}},
};
const TableValidator kTable_dbpage{
  .tooFewInside = "dbpage requires 1 parameter inside parentheses",
  .tooManyAfter = "dbpage does not accept parameters outside parentheses",
  .inside = kInside_dbpage,
};

const std::string_view kParamNames_dbpage_inside[] = {
  std::string_view{"In_PageNum"},
};

const std::string_view kStrictTypes_dbpage2_input_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbpage2_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbpage2_input_0,
  },
};
const StrictMode kStrict_dbpage2{
  .enabled = true,
  .inputTypes = kStrictSlots_dbpage2_input,
};

const Slot kInside_dbpage2[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbpage2"}},
};
const TableValidator kTable_dbpage2{
  .tooFewInside = "dbpage2 requires 1 parameter inside parentheses",
  .tooManyAfter = "dbpage2 does not accept parameters outside parentheses",
  .inside = kInside_dbpage2,
};

const std::string_view kParamNames_dbpage2_inside[] = {
  std::string_view{"In_PageNum"},
};

const std::string_view kStrictTypes_dbpicformlist_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbpicformlist_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbpicformlist_input_0,
  },
};
const StrictMode kStrict_dbpicformlist{
  .enabled = true,
  .inputTypes = kStrictSlots_dbpicformlist_input,
};

const Slot kInside_dbpicformlist[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbpicformlist"}},
};
const Slot kAfter_dbpicformlist[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid variable in dbpicformlist"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid variable in dbpicformlist"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter outside parentheses must be a valid variable in dbpicformlist"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter outside parentheses must be a valid variable in dbpicformlist"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fifth parameter outside parentheses must be a valid variable in dbpicformlist"}},
  {.index = 5, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Sixth parameter outside parentheses must be a valid string in dbpicformlist"}},
};
const TableValidator kTable_dbpicformlist{
  .tooFewInside = "dbpicformlist requires 1 parameter inside parentheses",
  .inside = kInside_dbpicformlist,
  .after = kAfter_dbpicformlist,
};

const std::string_view kParamNames_dbpicformlist_inside[] = {
  std::string_view{"input database"},
};

const std::string_view kStrictTypes_dbprint_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbprint_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbprint_input_0,
  },
};
const StrictMode kStrict_dbprint{
  .enabled = true,
  .inputTypes = kStrictSlots_dbprint_input,
};

const Slot kInside_dbprint[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbprint"}},
};
const Slot kAfter_dbprint[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 outside parentheses must be a valid string in dbprint"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 outside parentheses must be a valid string in dbprint"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 outside parentheses must be a valid string in dbprint"}},
  {.index = 3, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 4 outside parentheses must be a valid string in dbprint"}},
};
const TableValidator kTable_dbprint{
  .tooFewInside = "dbprint requires 1 parameter inside parentheses",
  .tooFewAfter = "dbprint requires 4 parameters outside parentheses",
  .inside = kInside_dbprint,
  .after = kAfter_dbprint,
};

const std::string_view kParamNames_dbprint_inside[] = {
  std::string_view{"In_Database"},
};

const std::string_view kParamNames_dbprint_after[] = {
  std::string_view{"\"In_Format\""},
  std::string_view{"\"In_OutFile\""},
  std::string_view{"\"In_Selector\""},
  std::string_view{"\"In_Charset\""},
};

const std::string_view kStrictTypes_dbputall_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbputall_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbputall_input_0,
  },
};
const std::string_view kStrictTypes_dbputall_after_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbputall_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbputall_after_0,
  },
};
const StrictMode kStrict_dbputall{
  .enabled = true,
  .inputTypes = kStrictSlots_dbputall_input,
  .afterParamTypes = kStrictSlots_dbputall_after,
};

const Slot kInside_dbputall[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbputall"}},
};
const Slot kAfter_dbputall[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid variable in dbputall"}},
};
const TableValidator kTable_dbputall{
  .tooFewInside = "dbputall requires 1 parameter inside parentheses",
  .tooFewAfter = "dbputall requires 1 parameter outside parentheses",
  .inside = kInside_dbputall,
  .after = kAfter_dbputall,
};

const std::string_view kParamNames_dbputall_inside[] = {
  std::string_view{"In_Database"},
};

const std::string_view kParamNames_dbputall_after[] = {
  std::string_view{"In_RowID"},
  std::string_view{"[\"In_Prefix\"]"},
  std::string_view{"[In_Stack]"},
};

const std::string_view kStrictTypes_dbputf_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbputf_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbputf_input_0,
  },
};
const StrictMode kStrict_dbputf{
  .enabled = true,
  .inputTypes = kStrictSlots_dbputf_input,
};

const Slot kInside_dbputf[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbputf"}},
};
const Slot kAfter_dbputf[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in dbputf"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid string in dbputf"}},
  {.index = 2, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::NormalVariable, .required = true, .invalid = std::string_view{"Third parameter after parentheses must be a valid string or variable in dbputf"}},
};
const TableValidator kTable_dbputf{
  .tooFewInside = "dbputf requires 1 parameter inside parentheses",
  .tooFewAfter = "dbputf requires 3 parameters after parentheses",
  .inside = kInside_dbputf,
  .after = kAfter_dbputf,
};

const std::string_view kParamNames_dbputf_inside[] = {
  std::string_view{"In_Database"},
};

const std::string_view kParamNames_dbputf_after[] = {
  std::string_view{"In_RowID"},
  std::string_view{"\"In_Field\""},
  std::string_view{"In_Value"},
};

const std::string_view kStrictTypes_dbrollout_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbrollout_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbrollout_input_0,
  },
};
const std::string_view kStrictTypes_dbrollout_after_0[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dbrollout_after_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbrollout_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbrollout_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbrollout_after_1,
  },
};
const StrictMode kStrict_dbrollout{
  .enabled = true,
  .inputTypes = kStrictSlots_dbrollout_input,
  .afterParamTypes = kStrictSlots_dbrollout_after,
};

const Slot kInside_dbrollout[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbrollout"}},
};
const Slot kAfter_dbrollout[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid variable in dbrollout"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid variable in dbrollout"}},
};
const TableValidator kTable_dbrollout{
  .tooFewInside = "dbrollout requires 1 parameter inside parentheses",
  .tooFewAfter = "dbrollout requires 2 parameters outside parentheses",
  .inside = kInside_dbrollout,
  .after = kAfter_dbrollout,
};

const std::string_view kParamNames_dbrollout_inside[] = {
  std::string_view{"input database"},
};

const std::string_view kParamNames_dbrollout_after[] = {
  std::string_view{"input variable 1"},
  std::string_view{"input variable 2"},
};

const std::string_view kStrictTypes_dbrowstatus_input_0[] = {
  std::string_view{"database"},
};
const std::string_view kStrictTypes_dbrowstatus_input_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbrowstatus_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbrowstatus_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbrowstatus_input_1,
  },
};
const StrictMode kStrict_dbrowstatus{
  .enabled = true,
  .inputTypes = kStrictSlots_dbrowstatus_input,
};

const AssignmentCheck kAssign_dbrowstatus{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbrowstatus",
};
const Slot kInside_dbrowstatus[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in dbrowstatus"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in dbrowstatus"}},
};
const TableValidator kTable_dbrowstatus{
  .assignment = &kAssign_dbrowstatus,
  .tooFewInside = "dbrowstatus requires 2 parameters inside parentheses",
  .tooManyAfter = "dbrowstatus does not accept parameters outside parentheses",
  .inside = kInside_dbrowstatus,
};

const std::string_view kParamNames_dbrowstatus_inside[] = {
  std::string_view{"In_Database"},
  std::string_view{"In_RowID"},
};

const std::string_view kStrictTypes_dbsave_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbsave_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbsave_input_0,
  },
};
const StrictMode kStrict_dbsave{
  .enabled = true,
  .inputTypes = kStrictSlots_dbsave_input,
};

const AssignmentCheck kAssign_dbsave{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dbsave",
};
const Slot kInside_dbsave[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbsave"}},
};
const TableValidator kTable_dbsave{
  .assignment = &kAssign_dbsave,
  .tooFewInside = "dbsave requires 1 parameter inside parentheses",
  .tooManyAfter = "dbsave does not accept parameters outside parentheses",
  .inside = kInside_dbsave,
};

const std::string_view kParamNames_dbsave_inside[] = {
  std::string_view{"In_Database"},
};

const std::string_view kStrictTypes_dbselect_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbselect_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbselect_input_0,
  },
};
const std::string_view kStrictTypes_dbselect_after_0[] = {
  std::string_view{"databaselist"},
};
const std::string_view kStrictTypes_dbselect_after_1[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dbselect_after_2[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_dbselect_after_3[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbselect_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbselect_after_0,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_dbselect_after_1,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_dbselect_after_2,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_dbselect_after_3,
  },
};
const StrictMode kStrict_dbselect{
  .enabled = true,
  .inputTypes = kStrictSlots_dbselect_input,
  .afterParamTypes = kStrictSlots_dbselect_after,
};

const Slot kInside_dbselect[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbselect"}},
};
const Slot kAfter_dbselect[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid variable in dbselect"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid string in dbselect"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter outside parentheses must be a valid variable in dbselect"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter outside parentheses must be a valid variable in dbselect"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fifth parameter outside parentheses must be a valid variable in dbselect"}},
  {.index = 5, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Sixth parameter outside parentheses must be a valid string in dbselect"}},
};
const TableValidator kTable_dbselect{
  .tooFewInside = "dbselect requires 1 parameter inside parentheses",
  .tooFewAfter = "dbselect requires 6 parameters outside parentheses",
  .inside = kInside_dbselect,
  .after = kAfter_dbselect,
};

const std::string_view kParamNames_dbselect_inside[] = {
  std::string_view{"In_Database"},
};

const std::string_view kParamNames_dbselect_after[] = {
  std::string_view{"In_DatabaseList"},
  std::string_view{"\"In_Format\""},
  std::string_view{"In_Mode"},
  std::string_view{"In_SRow"},
  std::string_view{"In_SCol"},
  std::string_view{"\"In_Header\""},
};

const std::string_view kStrictTypes_dbselector_inp_input_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbselector_inp_input[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbselector_inp_input_0,
  },
};
const StrictMode kStrict_dbselector_inp{
  .enabled = true,
  .inputTypes = kStrictSlots_dbselector_inp_input,
};

const AssignmentCheck kAssign_dbselector_inp{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "dbselector_inp requires an assignment variable",
  .invalid = "Assignment variable must be a valid variable in dbselector_inp",
};
const Slot kInside_dbselector_inp[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in dbselector_inp"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in dbselector_inp"}},
};
const TableValidator kTable_dbselector_inp{
  .assignment = &kAssign_dbselector_inp,
  .tooFewInside = "dbselector_inp requires 2 parameters inside parentheses",
  .inside = kInside_dbselector_inp,
};

const std::string_view kParamNames_dbselector_inp_inside[] = {
  std::string_view{"\"In_Form\""},
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_dbsetactrow_input_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbsetactrow_input[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_dbsetactrow_input_0,
  },
};
const StrictMode kStrict_dbsetactrow{
  .enabled = true,
  .inputTypes = kStrictSlots_dbsetactrow_input,
};

const Slot kAfter_dbsetactrow[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid string in dbsetactrow"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid variable in dbsetactrow"}},
};
const TableValidator kTable_dbsetactrow{
  .tooFewAfter = "dbsetactrow requires 2 parameters outside parentheses",
  .after = kAfter_dbsetactrow,
};

const std::string_view kParamNames_dbsetactrow_inside[] = {
  std::string_view{""},
  std::string_view{"input variable"},
};

const std::string_view kParamNames_dbsetactrow_after[] = {
  std::string_view{"\"In_DbName\""},
  std::string_view{"In_RowID"},
  std::string_view{"[In_ActivateProj]"},
};

const std::string_view kStrictTypes_dbtranslate_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbtranslate_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbtranslate_input_0,
  },
};
const std::string_view kStrictTypes_dbtranslate_after_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_dbtranslate_after[] = {
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_dbtranslate_after_0,
  },
};
const StrictMode kStrict_dbtranslate{
  .enabled = true,
  .inputTypes = kStrictSlots_dbtranslate_input,
  .afterParamTypes = kStrictSlots_dbtranslate_after,
};

const Slot kInside_dbtranslate[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbtranslate"}},
};
const Slot kAfter_dbtranslate[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid string in dbtranslate"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid string in dbtranslate"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter outside parentheses must be a valid string in dbtranslate"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter outside parentheses must be a valid variable in dbtranslate"}},
};
const TableValidator kTable_dbtranslate{
  .tooFewInside = "dbtranslate requires 1 parameter inside parentheses",
  .tooFewAfter = "dbtranslate requires 4 parameters outside parentheses",
  .inside = kInside_dbtranslate,
  .after = kAfter_dbtranslate,
};

const std::string_view kParamNames_dbtranslate_inside[] = {
  std::string_view{"input database"},
};

const std::string_view kParamNames_dbtranslate_after[] = {
  std::string_view{""},
  std::string_view{""},
  std::string_view{""},
  std::string_view{"input variable"},
};

const std::string_view kStrictTypes_dbunset_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbunset_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbunset_input_0,
  },
};
const StrictMode kStrict_dbunset{
  .enabled = true,
  .inputTypes = kStrictSlots_dbunset_input,
};

const Slot kInside_dbunset[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dbunset"}},
};
const TableValidator kTable_dbunset{
  .tooFewInside = "dbunset requires 1 parameter inside parentheses",
  .inside = kInside_dbunset,
};

const std::string_view kParamNames_dbunset_inside[] = {
  std::string_view{"In_Database"},
};

const std::string_view kStrictTypes_dbvalid_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_dbvalid_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dbvalid_input_0,
  },
};
const StrictMode kStrict_dbvalid{
  .enabled = true,
  .inputTypes = kStrictSlots_dbvalid_input,
};

const AssignmentCheck kAssign_dbvalid{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in dbvalid",
};
const Slot kInside_dbvalid[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in dbvalid"}},
};
const TableValidator kTable_dbvalid{
  .assignment = &kAssign_dbvalid,
  .tooFewInside = "dbvalid requires 1 parameter",
  .inside = kInside_dbvalid,
};

const std::string_view kParamNames_dbvalid_inside[] = {
  std::string_view{"In_Database"},
};

const Slot kAfter_debug[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid string in debug"}},
};
const TableValidator kTable_debug{
  .tooFewAfter = "debug requires 1 parameter outside parentheses",
  .after = kAfter_debug,
};

const std::string_view kParamNames_debug_after[] = {
  std::string_view{"In_FilePath"},
};

const std::string_view kStrictTypes_del_joint_det_input_0[] = {
  std::string_view{"joint"},
  std::string_view{"macro"},
  std::string_view{"array"},
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"edge"},
  std::string_view{"selemobj"},
  std::string_view{"area"},
  std::string_view{"slope"},
  std::string_view{"wall"},
};
const StrictTypeSlot kStrictSlots_del_joint_det_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_del_joint_det_input_0,
  },
};
const StrictMode kStrict_del_joint_det{
  .enabled = true,
  .inputTypes = kStrictSlots_del_joint_det_input,
};

const Slot kInside_del_joint_det[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in del_joint_det"}},
};
const TableValidator kTable_del_joint_det{
  .tooFewInside = "del_joint_det requires 1 parameter inside parentheses",
  .inside = kInside_del_joint_det,
};

const std::string_view kParamNames_del_joint_det_inside[] = {
  std::string_view{"In_Joint"},
};

const std::string_view kStrictTypes_del_object_input_0[] = {
  std::string_view{"profileend"},
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"area"},
  std::string_view{"macro"},
  std::string_view{"wall"},
  std::string_view{"joint"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_del_object_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_del_object_input_0,
  },
};
const StrictMode kStrict_del_object{
  .enabled = true,
  .inputTypes = kStrictSlots_del_object_input,
};

const Slot kInside_del_object[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in del_object"}},
};
const TableValidator kTable_del_object{
  .tooFewInside = "del_object requires 1 parameter inside parentheses",
  .inside = kInside_del_object,
};

const std::string_view kParamNames_del_object_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kStrictTypes_dircreate_input_0[] = {
  std::string_view{"string"},
};
const StrictTypeSlot kStrictSlots_dircreate_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dircreate_input_0,
  },
};
const StrictMode kStrict_dircreate{
  .enabled = true,
  .inputTypes = kStrictSlots_dircreate_input,
};

const Slot kInside_dircreate[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Directory path parameter must be a valid string in dircreate"}},
};
const TableValidator kTable_dircreate{
  .tooFewInside = "dircreate requires a directory path",
  .inside = kInside_dircreate,
};

const std::string_view kParamNames_dircreate_inside[] = {
  std::string_view{"\"In_Path\""},
};

const std::string_view kStrictTypes_disconnect_input_0[] = {
  std::string_view{"profileend"},
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"area"},
  std::string_view{"edge"},
  std::string_view{"macro"},
  std::string_view{"wall"},
  std::string_view{"array"},
  std::string_view{"joint"},
};
const StrictTypeSlot kStrictSlots_disconnect_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_disconnect_input_0,
  },
};
const StrictMode kStrict_disconnect{
  .enabled = true,
  .inputTypes = kStrictSlots_disconnect_input,
};

const Slot kInside_disconnect[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in disconnect"}},
};
const TableValidator kTable_disconnect{
  .tooFewInside = "disconnect requires 1 parameter inside parentheses",
  .inside = kInside_disconnect,
};

const std::string_view kParamNames_disconnect_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kStrictTypes_drop_poly_input_0[] = {
  std::string_view{"polyline"},
};
const StrictTypeSlot kStrictSlots_drop_poly_input[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_drop_poly_input_0,
  },
};
const StrictMode kStrict_drop_poly{
  .enabled = true,
  .inputTypes = kStrictSlots_drop_poly_input,
};

const AssignmentCheck kAssign_drop_poly{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in drop_poly",
};
const Slot kInside_drop_poly[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in drop_poly"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in drop_poly"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in drop_poly"}},
};
const TableValidator kTable_drop_poly{
  .assignment = &kAssign_drop_poly,
  .tooFewInside = "drop_poly requires 2 parameters inside parentheses",
  .inside = kInside_drop_poly,
};

const std::string_view kParamNames_drop_poly_inside[] = {
  std::string_view{"Out_Polyline"},
  std::string_view{"In_Polyline"},
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_dwg_to_base_input_0[] = {
  std::string_view{"value"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_dwg_to_base_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dwg_to_base_input_0,
  },
};
const StrictMode kStrict_dwg_to_base{
  .enabled = true,
  .inputTypes = kStrictSlots_dwg_to_base_input,
};

const AssignmentCheck kAssign_dwg_to_base{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dwg_to_base",
};
const Slot kInside_dwg_to_base[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dwg_to_base"}},
};
const TableValidator kTable_dwg_to_base{
  .assignment = &kAssign_dwg_to_base,
  .tooFewInside = "dwg_to_base requires 1 parameter inside parentheses",
  .inside = kInside_dwg_to_base,
};

const std::string_view kParamNames_dwg_to_base_inside[] = {
  std::string_view{"In_DwgValue"},
};

const std::string_view kStrictTypes_dwg_to_mm_input_0[] = {
  std::string_view{"value"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_dwg_to_mm_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_dwg_to_mm_input_0,
  },
};
const StrictMode kStrict_dwg_to_mm{
  .enabled = true,
  .inputTypes = kStrictSlots_dwg_to_mm_input,
};

const AssignmentCheck kAssign_dwg_to_mm{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in dwg_to_mm",
};
const Slot kInside_dwg_to_mm[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in dwg_to_mm"}},
};
const TableValidator kTable_dwg_to_mm{
  .assignment = &kAssign_dwg_to_mm,
  .tooFewInside = "dwg_to_mm requires 1 parameter inside parentheses",
  .inside = kInside_dwg_to_mm,
};

const std::string_view kParamNames_dwg_to_mm_inside[] = {
  std::string_view{"In_DwgValue"},
};

const AssignmentCheck kAssign_dwgactivate{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Invalid assignment variable in dwgactivate",
};
const Slot kInside_dwgactivate[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Window name parameter must be a valid string in dwgactivate"}},
};
const TableValidator kTable_dwgactivate{
  .assignment = &kAssign_dwgactivate,
  .tooFewInside = "dwgactivate requires 1 parameter",
  .inside = kInside_dwgactivate,
};

const std::string_view kParamNames_dwgactivate_inside[] = {
  std::string_view{"\"In_Port\""},
};

const Slot kAfter_dwgclose[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Window name parameter must be a valid string in dwgclose"}},
};
const TableValidator kTable_dwgclose{
  .tooFewAfter = "dwgclose requires 1 parameter",
  .tooManyAfter = "dwgclose accepts 1 parameter",
  .after = kAfter_dwgclose,
};

const std::string_view kParamNames_dwgclose_after[] = {
  std::string_view{"\"In_Port\""},
};

const TableValidator kTable_dwgempty{
  .tooManyAfter = "dwgempty takes no parameters",
};


const AssignmentCheck kAssign_dwgopen_bg{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Invalid assignment variable in dwgopen_bg",
};
const Slot kInside_dwgopen_bg[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Window name parameter must be a valid string in dwgopen_bg"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"File parameter must be a valid string in dwgopen_bg"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter must be a valid variable in dwgopen_bg"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter must be a valid variable in dwgopen_bg"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fifth parameter must be a valid variable in dwgopen_bg"}},
  {.index = 5, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Sixth parameter must be a valid variable in dwgopen_bg"}},
};
const TableValidator kTable_dwgopen_bg{
  .assignment = &kAssign_dwgopen_bg,
  .tooFewInside = "dwgopen_bg requires 6 parameters",
  .inside = kInside_dwgopen_bg,
};

const std::string_view kParamNames_dwgopen_bg_inside[] = {
  std::string_view{"\"In_Port\""},
  std::string_view{"\"In_File\""},
  std::string_view{"In_StartRow"},
  std::string_view{"In_StartCol"},
  std::string_view{"In_Rows"},
  std::string_view{"In_Cols"},
};

const TableValidator kTable_dwgredraw{
  .tooManyAfter = "dwgredraw takes no parameters",
};


const Slot kAfter_dwgsetlevels[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Settings parameter must be a valid string in dwgsetlevels"}},
};
const TableValidator kTable_dwgsetlevels{
  .tooFewAfter = "dwgsetlevels requires 1 parameter",
  .after = kAfter_dwgsetlevels,
};

const std::string_view kParamNames_dwgsetlevels_after[] = {
  std::string_view{"\"In_Levels\""},
};

const Slot kAfter_dwgsetlimits[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"First parameter must be a valid variable in dwgsetlimits"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Second parameter must be a valid variable in dwgsetlimits"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter must be a valid variable in dwgsetlimits"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter must be a valid variable in dwgsetlimits"}},
};
const TableValidator kTable_dwgsetlimits{
  .tooManyAfter = "dwgsetlimits accepts at most 4 parameters (Xmin,Xmax,Ymin,Ymax)",
  .after = kAfter_dwgsetlimits,
};

const std::string_view kParamNames_dwgsetlimits_after[] = {
  std::string_view{"[In_XMin]"},
  std::string_view{"[In_XMax]"},
  std::string_view{"[In_YMin]"},
  std::string_view{"[In_YMax]"},
};

const Slot kAfter_dwgsetscale[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Scale parameter must be a valid variable in dwgsetscale"}},
};
const TableValidator kTable_dwgsetscale{
  .tooFewAfter = "dwgsetscale requires 1 parameter",
  .tooManyAfter = "dwgsetscale accepts 1 parameter",
  .after = kAfter_dwgsetscale,
};

const std::string_view kParamNames_dwgsetscale_after[] = {
  std::string_view{"In_Scale"},
};

const AssignmentCheck kAssign_dwgstore{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Invalid assignment variable in dwgstore",
};
const Slot kInside_dwgstore[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"File parameter must be a valid string in dwgstore"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Mode parameter must be a valid variable in dwgstore"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Setup parameter must be a valid string in dwgstore"}},
};
const TableValidator kTable_dwgstore{
  .assignment = &kAssign_dwgstore,
  .tooFewInside = "dwgstore requires at least 1 parameter",
  .inside = kInside_dwgstore,
};

const std::string_view kParamNames_dwgstore_inside[] = {
  std::string_view{"\"In_File\""},
  std::string_view{"[In_Mode]"},
  std::string_view{"[\"In_Setup\"]"},
};

const TableValidator kTable_dwgupdatetext{
  .tooManyAfter = "dwgupdatetext takes no parameters",
};


const std::string_view kStrictTypes_edit_obj_data_input_0[] = {
  std::string_view{"string"},
};
const std::string_view kStrictTypes_edit_obj_data_input_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_edit_obj_data_input[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_edit_obj_data_input_0,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_edit_obj_data_input_1,
  },
};
const StrictMode kStrict_edit_obj_data{
  .enabled = true,
  .inputTypes = kStrictSlots_edit_obj_data_input,
};

const AssignmentCheck kAssign_edit_obj_data{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in edit_obj_data",
};
const Slot kInside_edit_obj_data[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Object parameter must be a valid variable in edit_obj_data"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Form parameter must be a valid string in edit_obj_data"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Mode parameter must be a valid variable in edit_obj_data"}},
};
const TableValidator kTable_edit_obj_data{
  .assignment = &kAssign_edit_obj_data,
  .tooFewInside = "edit_obj_data requires 3 parameters",
  .inside = kInside_edit_obj_data,
};

const std::string_view kParamNames_edit_obj_data_inside[] = {
  std::string_view{"In_Object"},
  std::string_view{"\"In_Form\""},
  std::string_view{"In_Mode"},
};

const Slot kInside_eof[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in eof"}},
};
const TableValidator kTable_eof{
  .tooFewInside = "eof requires 1 parameter inside parentheses",
  .inside = kInside_eof,
};

const std::string_view kParamNames_eof_inside[] = {
  std::string_view{"In_FileNo"},
};

const Slot kAfter_exit[] = {
  {.index = 0, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::AnyVariable, .required = false, .invalid = std::string_view{"Parameter must be a valid string or variable in exit"}},
};
const TableValidator kTable_exit{
  .tooManyAfter = "exit takes at most 1 parameter",
  .after = kAfter_exit,
};

const std::string_view kParamNames_exit_after[] = {
  std::string_view{"[In_ReturnValue]"},
};

const std::string_view kStrictTypes_file_exists_input_0[] = {
  std::string_view{"string"},
};
const StrictTypeSlot kStrictSlots_file_exists_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_file_exists_input_0,
  },
};
const StrictMode kStrict_file_exists{
  .enabled = true,
  .inputTypes = kStrictSlots_file_exists_input,
};

const AssignmentCheck kAssign_file_exists{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in file_exists",
};
const Slot kInside_file_exists[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"File path parameter must be a valid string in file_exists"}},
};
const TableValidator kTable_file_exists{
  .assignment = &kAssign_file_exists,
  .tooFewInside = "file_exists requires 1 parameter",
  .inside = kInside_file_exists,
};

const std::string_view kParamNames_file_exists_inside[] = {
  std::string_view{"\"In_Path\""},
};

const std::string_view kStrictTypes_filecopy_after_0[] = {
  std::string_view{"string"},
};
const std::string_view kStrictTypes_filecopy_after_1[] = {
  std::string_view{"string"},
};
const StrictTypeSlot kStrictSlots_filecopy_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_filecopy_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_filecopy_after_1,
  },
};
const StrictMode kStrict_filecopy{
  .enabled = true,
  .afterParamTypes = kStrictSlots_filecopy_after,
};

const Slot kAfter_filecopy[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid string in filecopy"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in filecopy"}},
};
const TableValidator kTable_filecopy{
  .tooFewAfter = "filecopy requires 2 parameters outside parentheses",
  .after = kAfter_filecopy,
};

const std::string_view kParamNames_filecopy_after[] = {
  std::string_view{"\"In_SourcePath\""},
  std::string_view{"\"In_TargetPath\""},
};

const AssignmentCheck kAssign_filepath_custom{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "filepath_custom requires an assignment variable",
  .invalid = "Assignment variable must be a valid string variable in filepath_custom",
};
const Slot kInside_filepath_custom[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid string in filepath_custom"}},
};
const TableValidator kTable_filepath_custom{
  .assignment = &kAssign_filepath_custom,
  .tooFewInside = "filepath_custom requires 1 parameter inside parentheses",
  .inside = kInside_filepath_custom,
};

const std::string_view kParamNames_filepath_custom_inside[] = {
  std::string_view{"\"In_Path\""},
};

const Slot kInside_fileremove[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"File path parameter must be a valid string in fileremove"}},
};
const TableValidator kTable_fileremove{
  .tooFewInside = "fileremove requires a file path",
  .inside = kInside_fileremove,
};


const AssignmentCheck kAssign_findstr{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in findstr",
};
const Slot kInside_findstr[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid string in findstr"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in findstr"}},
};
const TableValidator kTable_findstr{
  .assignment = &kAssign_findstr,
  .tooFewInside = "findstr requires 2 parameters",
  .inside = kInside_findstr,
};

const std::string_view kParamNames_findstr_inside[] = {
  std::string_view{"\"In_String\""},
  std::string_view{"\"In_SubString\""},
};

const AssignmentCheck kAssign_findstri{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in findstri",
};
const Slot kInside_findstri[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid string in findstri"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in findstri"}},
};
const TableValidator kTable_findstri{
  .assignment = &kAssign_findstri,
  .tooFewInside = "findstri requires 2 parameters",
  .inside = kInside_findstri,
};

const std::string_view kParamNames_findstri_inside[] = {
  std::string_view{"\"In_String\""},
  std::string_view{"\"In_SubString\""},
};

const std::string_view kStrictTypes_findstrr_input_0[] = {
  std::string_view{"string"},
};
const std::string_view kStrictTypes_findstrr_input_1[] = {
  std::string_view{"string"},
};
const StrictTypeSlot kStrictSlots_findstrr_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_findstrr_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_findstrr_input_1,
  },
};
const StrictMode kStrict_findstrr{
  .enabled = true,
  .inputTypes = kStrictSlots_findstrr_input,
};

const AssignmentCheck kAssign_findstrr{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in findstrr",
};
const Slot kInside_findstrr[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in findstrr"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in findstrr"}},
};
const TableValidator kTable_findstrr{
  .assignment = &kAssign_findstrr,
  .tooFewInside = "findstrr requires 2 parameters inside parentheses",
  .inside = kInside_findstrr,
};

const std::string_view kParamNames_findstrr_inside[] = {
  std::string_view{"\"In_String\""},
  std::string_view{"\"In_SubString\""},
};

const std::string_view kStrictTypes_findstrri_input_0[] = {
  std::string_view{"string"},
};
const std::string_view kStrictTypes_findstrri_input_1[] = {
  std::string_view{"string"},
};
const StrictTypeSlot kStrictSlots_findstrri_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_findstrri_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_findstrri_input_1,
  },
};
const StrictMode kStrict_findstrri{
  .enabled = true,
  .inputTypes = kStrictSlots_findstrri_input,
};

const AssignmentCheck kAssign_findstrri{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in findstrri",
};
const Slot kInside_findstrri[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in findstrri"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in findstrri"}},
};
const TableValidator kTable_findstrri{
  .assignment = &kAssign_findstrri,
  .tooFewInside = "findstrri requires 2 parameters inside parentheses",
  .inside = kInside_findstrri,
};

const std::string_view kParamNames_findstrri_inside[] = {
  std::string_view{"\"In_String\""},
  std::string_view{"\"In_SubString\""},
};

const AssignmentCheck kAssign_folder_files{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "folder_files requires an assignment variable",
  .invalid = "Invalid assignment variable in folder_files",
};
const Slot kInside_folder_files[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Path parameter must be a valid string in folder_files"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Filter parameter must be a valid string in folder_files"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Map parameter must be a valid string in folder_files"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Mode parameter must be a valid variable in folder_files"}},
};
const TableValidator kTable_folder_files{
  .assignment = &kAssign_folder_files,
  .tooFewInside = "folder_files requires at least 1 parameter inside parentheses",
  .inside = kInside_folder_files,
};

const std::string_view kParamNames_folder_files_inside[] = {
  std::string_view{"\"In_Path\""},
  std::string_view{"[\"In_Filter\"]"},
  std::string_view{"[\"In_Map\"]"},
  std::string_view{"[In_Mode]"},
};

const Slot kAfter_function[] = {
  {.index = 0, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::AnyVariable, .required = true, .invalid = std::string_view{"Function name parameter must be a valid string or variable in function"}},
};
const TableValidator kTable_function{
  .tooFewAfter = "function requires 1 parameter",
  .after = kAfter_function,
};


const AssignmentCheck kAssign_get{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::AnyVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable or string in get",
};
const Slot kInside_get[] = {
  {.index = 0, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::NormalVariable, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid string or variable in get"}},
};
const TableValidator kTable_get{
  .assignment = &kAssign_get,
  .tooFewInside = "get requires 1 parameter inside parentheses",
  .inside = kInside_get,
};

const std::string_view kParamNames_get_inside[] = {
  std::string_view{"\"In_ReplArrayVarName\""},
};

const std::string_view kStrictTypes_get_actual_area_input_0[] = {
  std::string_view{"slope"},
  std::string_view{"edge"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_get_actual_area_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_actual_area_input_0,
  },
};
const StrictMode kStrict_get_actual_area{
  .enabled = true,
  .inputTypes = kStrictSlots_get_actual_area_input,
};

const AssignmentCheck kAssign_get_actual_area{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "get_actual_area requires an assignment variable",
  .invalid = "Assignment variable must be a valid variable in get_actual_area",
};
const Slot kInside_get_actual_area[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_actual_area"}},
};
const TableValidator kTable_get_actual_area{
  .assignment = &kAssign_get_actual_area,
  .tooFewInside = "get_actual_area requires 1 parameter inside parentheses",
  .inside = kInside_get_actual_area,
};

const std::string_view kParamNames_get_actual_area_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kStrictTypes_get_actual_pcend_input_0[] = {
  std::string_view{"profile"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_get_actual_pcend_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_actual_pcend_input_0,
  },
};
const StrictMode kStrict_get_actual_pcend{
  .enabled = true,
  .inputTypes = kStrictSlots_get_actual_pcend_input,
};

const AssignmentCheck kAssign_get_actual_pcend{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "get_actual_pcend requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in get_actual_pcend",
};
const Slot kInside_get_actual_pcend[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid variable in get_actual_pcend"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid variable in get_actual_pcend"}},
};
const TableValidator kTable_get_actual_pcend{
  .assignment = &kAssign_get_actual_pcend,
  .tooFewInside = "get_actual_pcend requires 2 parameters",
  .inside = kInside_get_actual_pcend,
};

const std::string_view kParamNames_get_actual_pcend_inside[] = {
  std::string_view{"In_Piece"},
  std::string_view{"In_EndNumber"},
};

const std::string_view kStrictTypes_get_actual_piece_input_0[] = {
  std::string_view{"profileend"},
};
const StrictTypeSlot kStrictSlots_get_actual_piece_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_actual_piece_input_0,
  },
};
const StrictMode kStrict_get_actual_piece{
  .enabled = true,
  .inputTypes = kStrictSlots_get_actual_piece_input,
};

const AssignmentCheck kAssign_get_actual_piece{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "get_actual_piece requires an assignment variable",
  .invalid = "Invalid assignment variable in get_actual_piece",
};
const Slot kInside_get_actual_piece[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Piece end parameter must be a valid variable in get_actual_piece"}},
};
const TableValidator kTable_get_actual_piece{
  .assignment = &kAssign_get_actual_piece,
  .tooFewInside = "get_actual_piece requires 1 parameter inside parentheses",
  .inside = kInside_get_actual_piece,
};

const std::string_view kParamNames_get_actual_piece_inside[] = {
  std::string_view{"In_PieceEnd"},
};

const std::string_view kStrictTypes_get_area_clips_with_edges_input_0[] = {
  std::string_view{"area"},
};
const std::string_view kStrictTypes_get_area_clips_with_edges_input_1[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_get_area_clips_with_edges_input_2[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const StrictTypeSlot kStrictSlots_get_area_clips_with_edges_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_area_clips_with_edges_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_get_area_clips_with_edges_input_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_get_area_clips_with_edges_input_2,
  },
};
const StrictMode kStrict_get_area_clips_with_edges{
  .enabled = true,
  .inputTypes = kStrictSlots_get_area_clips_with_edges_input,
};

const AssignmentCheck kAssign_get_area_clips_with_edges{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "get_area_clips_with_edges requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in get_area_clips_with_edges",
};
const Slot kInside_get_area_clips_with_edges[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in get_area_clips_with_edges"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in get_area_clips_with_edges"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in get_area_clips_with_edges"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in get_area_clips_with_edges"}},
};
const TableValidator kTable_get_area_clips_with_edges{
  .assignment = &kAssign_get_area_clips_with_edges,
  .tooFewInside = "get_area_clips_with_edges requires 4 parameters inside parentheses",
  .inside = kInside_get_area_clips_with_edges,
};

const std::string_view kParamNames_get_area_clips_with_edges_inside[] = {
  std::string_view{"In_Area"},
  std::string_view{"In_Point"},
  std::string_view{"In_Dir"},
  std::string_view{"Out_FirstPoint"},
};

const std::string_view kStrictTypes_get_area_param_input_0[] = {
  std::string_view{"area"},
  std::string_view{"array"},
  std::string_view{"edge"},
};
const StrictTypeSlot kStrictSlots_get_area_param_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_area_param_input_0,
  },
};
const StrictMode kStrict_get_area_param{
  .enabled = true,
  .inputTypes = kStrictSlots_get_area_param_input,
};

const std::string_view kParamNames_get_area_param_inside[] = {
  std::string_view{"In_Area"},
  std::string_view{"\"In_Param1\""},
  std::string_view{"[\"In_Param2\"]"},
  std::string_view{"[In_Mode]"},
};

const std::string_view kStrictTypes_get_area_plane_input_0[] = {
  std::string_view{"area"},
};
const StrictTypeSlot kStrictSlots_get_area_plane_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_area_plane_input_0,
  },
};
const std::string_view kStrictTypes_get_area_plane_after_0[] = {
  std::string_view{"string"},
};
const StrictTypeSlot kStrictSlots_get_area_plane_after[] = {
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_get_area_plane_after_0,
  },
};
const StrictMode kStrict_get_area_plane{
  .enabled = true,
  .inputTypes = kStrictSlots_get_area_plane_input,
  .afterParamTypes = kStrictSlots_get_area_plane_after,
};

const Slot kInside_get_area_plane[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_area_plane"}},
};
const Slot kAfter_get_area_plane[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in get_area_plane"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in get_area_plane"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter after parentheses must be a valid string in get_area_plane"}},
};
const TableValidator kTable_get_area_plane{
  .tooFewInside = "get_area_plane requires 1 parameter inside parentheses",
  .tooFewAfter = "get_area_plane requires 3 parameters after parentheses",
  .inside = kInside_get_area_plane,
  .after = kAfter_get_area_plane,
};

const std::string_view kParamNames_get_area_plane_inside[] = {
  std::string_view{"In_Area"},
};

const std::string_view kParamNames_get_area_plane_after[] = {
  std::string_view{"Out_Point"},
  std::string_view{"Out_Normal"},
  std::string_view{"\"TOP/BOT\""},
};

const std::string_view kStrictTypes_get_ctr_edge_input_0[] = {
  std::string_view{"area"},
  std::string_view{"edge"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_get_ctr_edge_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_ctr_edge_input_0,
  },
};
const StrictMode kStrict_get_ctr_edge{
  .enabled = true,
  .inputTypes = kStrictSlots_get_ctr_edge_input,
};

const AssignmentCheck kAssign_get_ctr_edge{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in get_ctr_edge",
};
const Slot kInside_get_ctr_edge[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in get_ctr_edge"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in get_ctr_edge"}},
};
const TableValidator kTable_get_ctr_edge{
  .assignment = &kAssign_get_ctr_edge,
  .tooFewInside = "get_ctr_edge requires 2 parameters inside parentheses",
  .inside = kInside_get_ctr_edge,
};

const std::string_view kParamNames_get_ctr_edge_inside[] = {
  std::string_view{"In_Object"},
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_get_edge_dir_input_0[] = {
  std::string_view{"edge"},
};
const StrictTypeSlot kStrictSlots_get_edge_dir_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_edge_dir_input_0,
  },
};
const StrictMode kStrict_get_edge_dir{
  .enabled = true,
  .inputTypes = kStrictSlots_get_edge_dir_input,
};

const Slot kInside_get_edge_dir[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Edge parameter must be a valid variable in get_edge_dir"}},
};
const Slot kAfter_get_edge_dir[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Output point parameter after parentheses must be a valid variable in get_edge_dir"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Output direction parameter after parentheses must be a valid variable in get_edge_dir"}},
};
const TableValidator kTable_get_edge_dir{
  .tooFewInside = "get_edge_dir requires 1 parameter inside parentheses",
  .tooFewAfter = "get_edge_dir requires 2 parameters after parentheses",
  .inside = kInside_get_edge_dir,
  .after = kAfter_get_edge_dir,
};

const std::string_view kParamNames_get_edge_dir_inside[] = {
  std::string_view{"In_Edge"},
};

const std::string_view kParamNames_get_edge_dir_after[] = {
  std::string_view{"In_Point"},
  std::string_view{"Out_Dir"},
};

const std::string_view kStrictTypes_get_floor_level_name_input_0[] = {
  std::string_view{"area"},
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"selemobj"},
  std::string_view{"edge"},
  std::string_view{"wall"},
  std::string_view{"array"},
  std::string_view{"macro"},
};
const StrictTypeSlot kStrictSlots_get_floor_level_name_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_floor_level_name_input_0,
  },
};
const StrictMode kStrict_get_floor_level_name{
  .enabled = true,
  .inputTypes = kStrictSlots_get_floor_level_name_input,
};

const AssignmentCheck kAssign_get_floor_level_name{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "get_floor_level_name requires an assignment variable",
  .invalid = "Assignment variable must be a string variable in get_floor_level_name",
};
const Slot kInside_get_floor_level_name[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in get_floor_level_name"}},
};
const TableValidator kTable_get_floor_level_name{
  .assignment = &kAssign_get_floor_level_name,
  .tooFewInside = "get_floor_level_name requires 1 parameter",
  .inside = kInside_get_floor_level_name,
};

const std::string_view kParamNames_get_floor_level_name_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kStrictTypes_get_joint_param_input_0[] = {
  std::string_view{"joint"},
};
const StrictTypeSlot kStrictSlots_get_joint_param_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_joint_param_input_0,
  },
};
const StrictMode kStrict_get_joint_param{
  .enabled = true,
  .inputTypes = kStrictSlots_get_joint_param_input,
};

const AssignmentCheck kAssign_get_joint_param{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::AnyVariable,
  .variableKind = VariableKind::None,
  .missing = "get_joint_param requires an assignment variable",
  .invalid = "Assignment variable must be a valid variable in get_joint_param",
};
const Slot kInside_get_joint_param[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid variable in get_joint_param"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in get_joint_param"}},
};
const TableValidator kTable_get_joint_param{
  .assignment = &kAssign_get_joint_param,
  .tooFewInside = "get_joint_param requires 2 parameters",
  .inside = kInside_get_joint_param,
};

const std::string_view kParamNames_get_joint_param_inside[] = {
  std::string_view{"In_Joint"},
  std::string_view{"\"In_Param\""},
};

const std::string_view kStrictTypes_get_log_wall_param_input_0[] = {
  std::string_view{"wall"},
};
const std::string_view kStrictTypes_get_log_wall_param_input_1[] = {
  std::string_view{"string"},
};
const StrictTypeSlot kStrictSlots_get_log_wall_param_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_log_wall_param_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_get_log_wall_param_input_1,
  },
};
const StrictMode kStrict_get_log_wall_param{
  .enabled = true,
  .inputTypes = kStrictSlots_get_log_wall_param_input,
};

const AssignmentCheck kAssign_get_log_wall_param{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "get_log_wall_param requires an assignment variable",
  .invalid = "Invalid assignment variable in get_log_wall_param",
};
const Slot kInside_get_log_wall_param[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid variable in get_log_wall_param"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in get_log_wall_param"}},
};
const TableValidator kTable_get_log_wall_param{
  .assignment = &kAssign_get_log_wall_param,
  .tooFewInside = "get_log_wall_param requires 2 parameters",
  .inside = kInside_get_log_wall_param,
};

const std::string_view kParamNames_get_log_wall_param_inside[] = {
  std::string_view{"In_Wall"},
  std::string_view{"\"In_Param\""},
};

const std::string_view kStrictTypes_get_macro_param_input_0[] = {
  std::string_view{"macro"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_get_macro_param_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_macro_param_input_0,
  },
};
const StrictMode kStrict_get_macro_param{
  .enabled = true,
  .inputTypes = kStrictSlots_get_macro_param_input,
};

const AssignmentCheck kAssign_get_macro_param{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::AnyVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable or string variabble in get_macro_param",
};
const Slot kInside_get_macro_param[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in get_macro_param"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in get_macro_param"}},
};
const TableValidator kTable_get_macro_param{
  .assignment = &kAssign_get_macro_param,
  .tooFewInside = "get_macro_param requires 2 parameters inside parentheses",
  .inside = kInside_get_macro_param,
};

const std::string_view kParamNames_get_macro_param_inside[] = {
  std::string_view{"In_Macro"},
  std::string_view{"\"In_Param\""},
};

const std::string_view kStrictTypes_get_material_param_input_0[] = {
  std::string_view{"profile"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_get_material_param_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_material_param_input_0,
  },
};
const StrictMode kStrict_get_material_param{
  .enabled = true,
  .inputTypes = kStrictSlots_get_material_param_input,
};

const AssignmentCheck kAssign_get_material_param{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "get_material_param requires an assignment variable",
  .invalid = "Assignment variable must be a string variable in get_material_param",
};
const Slot kInside_get_material_param[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid variable in get_material_param"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in get_material_param"}},
};
const TableValidator kTable_get_material_param{
  .assignment = &kAssign_get_material_param,
  .tooFewInside = "get_material_param requires 2 parameters",
  .inside = kInside_get_material_param,
};

const std::string_view kParamNames_get_material_param_inside[] = {
  std::string_view{"In_Piece"},
  std::string_view{"\"In_Param\""},
};

const AssignmentCheck kAssign_get_obj_param{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::AnyVariable,
  .variableKind = VariableKind::None,
  .missing = "get_obj_param requires an assignment variable",
  .invalid = "Invalid assignment variable in get_obj_param",
};
const Slot kInside_get_obj_param[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid variable in get_obj_param"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in get_obj_param"}},
  {.index = 2, .kind = SlotKind::DigitLiteralOrVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter must be a number or variable in get_obj_param"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter must be a valid variable in get_obj_param"}},
};
const TableValidator kTable_get_obj_param{
  .assignment = &kAssign_get_obj_param,
  .tooFewInside = "get_obj_param requires at least 2 parameters",
  .inside = kInside_get_obj_param,
};

const std::string_view kParamNames_get_obj_param_inside[] = {
  std::string_view{"In_Object"},
  std::string_view{"\"In_Param\""},
  std::string_view{"[In_Mode]"},
  std::string_view{"[In_Object2]"},
};

const std::string_view kStrictTypes_get_obj_size_input_0[] = {
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"area"},
  std::string_view{"point"},
  std::string_view{"wall"},
  std::string_view{"array"},
  std::string_view{"macro"},
  std::string_view{"slope"},
};
const std::string_view kStrictTypes_get_obj_size_input_1[] = {
  std::string_view{"pvector"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_get_obj_size_input_2[] = {
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"dvector"},
};
const std::string_view kStrictTypes_get_obj_size_input_3[] = {
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"dvector"},
};
const std::string_view kStrictTypes_get_obj_size_input_4[] = {
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"dvector"},
};
const StrictTypeSlot kStrictSlots_get_obj_size_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_obj_size_input_0,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_get_obj_size_input_1,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_get_obj_size_input_2,
  },
  {
    .paramIndex = 5,
    .allowedTypes = kStrictTypes_get_obj_size_input_3,
  },
  {
    .paramIndex = 6,
    .allowedTypes = kStrictTypes_get_obj_size_input_4,
  },
};
const StrictMode kStrict_get_obj_size{
  .enabled = true,
  .inputTypes = kStrictSlots_get_obj_size_input,
};

const AssignmentCheck kAssign_get_obj_size{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in get_obj_size",
};
const Slot kInside_get_obj_size[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 must be a valid variable in get_obj_size"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 must be a valid variable in get_obj_size"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 must be a valid variable in get_obj_size"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 4 must be a valid variable in get_obj_size"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 5 must be a valid variable in get_obj_size"}},
  {.index = 5, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 6 must be a valid variable in get_obj_size"}},
  {.index = 6, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 7 must be a valid variable in get_obj_size"}},
};
const TableValidator kTable_get_obj_size{
  .assignment = &kAssign_get_obj_size,
  .tooFewInside = "get_obj_size requires 7 parameters",
  .inside = kInside_get_obj_size,
};

const std::string_view kParamNames_get_obj_size_inside[] = {
  std::string_view{"In_Object"},
  std::string_view{"Out_MinPoint"},
  std::string_view{"Out_MaxPoint"},
  std::string_view{"In_Point"},
  std::string_view{"In_X"},
  std::string_view{"In_Y"},
  std::string_view{"In_Z"},
};

const AssignmentCheck kAssign_get_object_type{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a string variable in get_object_type",
};
const Slot kInside_get_object_type[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in get_object_type"}},
};
const TableValidator kTable_get_object_type{
  .assignment = &kAssign_get_object_type,
  .tooFewInside = "get_object_type requires 1 parameter",
  .inside = kInside_get_object_type,
};

const std::string_view kParamNames_get_object_type_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kStrictTypes_get_origin_input_0[] = {
  std::string_view{"area"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_get_origin_input_1[] = {
  std::string_view{"string"},
};
const std::string_view kStrictTypes_get_origin_input_2[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_get_origin_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_origin_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_get_origin_input_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_get_origin_input_2,
  },
};
const StrictMode kStrict_get_origin{
  .enabled = true,
  .inputTypes = kStrictSlots_get_origin_input,
};

const AssignmentCheck kAssign_get_origin{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "get_origin requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in get_origin",
};
const Slot kInside_get_origin[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid variable in get_origin"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in get_origin"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter must be a valid variable in get_origin"}},
};
const TableValidator kTable_get_origin{
  .assignment = &kAssign_get_origin,
  .tooFewInside = "get_origin requires 3 parameters",
  .inside = kInside_get_origin,
};

const std::string_view kParamNames_get_origin_inside[] = {
  std::string_view{"In_Area"},
  std::string_view{"\"In_OriginType\""},
  std::string_view{"In_Index"},
};

const std::string_view kStrictTypes_get_origin_pnt_input_0[] = {
  std::string_view{"profileend"},
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"joint"},
  std::string_view{"selemobj"},
  std::string_view{"point"},
  std::string_view{"edge"},
  std::string_view{"wall"},
  std::string_view{"array"},
  std::string_view{"macro"},
};
const StrictTypeSlot kStrictSlots_get_origin_pnt_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_origin_pnt_input_0,
  },
};
const StrictMode kStrict_get_origin_pnt{
  .enabled = true,
  .inputTypes = kStrictSlots_get_origin_pnt_input,
};

const Slot kInside_get_origin_pnt[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_origin_pnt"}},
};
const Slot kAfter_get_origin_pnt[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter after parentheses must be a valid variable in get_origin_pnt"}},
};
const TableValidator kTable_get_origin_pnt{
  .tooFewInside = "get_origin_pnt requires 1 parameter inside parentheses",
  .tooFewAfter = "get_origin_pnt requires 1 parameter after parentheses",
  .inside = kInside_get_origin_pnt,
  .after = kAfter_get_origin_pnt,
};

const std::string_view kParamNames_get_origin_pnt_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kParamNames_get_origin_pnt_after[] = {
  std::string_view{"Out_Point"},
};

const std::string_view kStrictTypes_get_origin_pos_input_0[] = {
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"joint"},
  std::string_view{"selemobj"},
  std::string_view{"point"},
  std::string_view{"edge"},
  std::string_view{"wall"},
  std::string_view{"array"},
  std::string_view{"macro"},
  std::string_view{"profileend"},
};
const StrictTypeSlot kStrictSlots_get_origin_pos_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_origin_pos_input_0,
  },
};
const StrictMode kStrict_get_origin_pos{
  .enabled = true,
  .inputTypes = kStrictSlots_get_origin_pos_input,
};

const Slot kInside_get_origin_pos[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_origin_pos"}},
};
const Slot kAfter_get_origin_pos[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 after parentheses must be a valid variable in get_origin_pos"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 after parentheses must be a valid variable in get_origin_pos"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 after parentheses must be a valid variable in get_origin_pos"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 4 after parentheses must be a valid variable in get_origin_pos"}},
};
const TableValidator kTable_get_origin_pos{
  .tooFewInside = "get_origin_pos requires 1 parameter inside parentheses",
  .tooFewAfter = "get_origin_pos requires 4 parameters after parentheses",
  .inside = kInside_get_origin_pos,
  .after = kAfter_get_origin_pos,
};

const std::string_view kParamNames_get_origin_pos_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kParamNames_get_origin_pos_after[] = {
  std::string_view{"Out_Point"},
  std::string_view{"Out_X"},
  std::string_view{"Out_Y"},
  std::string_view{"Out_Z"},
};

const std::string_view kStrictTypes_get_panel_input_0[] = {
  std::string_view{"slope"},
  std::string_view{"wall"},
  std::string_view{"area"},
};
const StrictTypeSlot kStrictSlots_get_panel_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_panel_input_0,
  },
};
const StrictMode kStrict_get_panel{
  .enabled = true,
  .inputTypes = kStrictSlots_get_panel_input,
};

const AssignmentCheck kAssign_get_panel{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "get_panel requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in get_panel",
};
const Slot kInside_get_panel[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_panel"}},
};
const TableValidator kTable_get_panel{
  .assignment = &kAssign_get_panel,
  .tooFewInside = "get_panel requires 1 parameter inside parentheses",
  .inside = kInside_get_panel,
};

const std::string_view kParamNames_get_panel_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kStrictTypes_get_panel_core_input_0[] = {
  std::string_view{"selemobj"},
  std::string_view{"area"},
  std::string_view{"wall"},
  std::string_view{"slope"},
};
const StrictTypeSlot kStrictSlots_get_panel_core_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_panel_core_input_0,
  },
};
const StrictMode kStrict_get_panel_core{
  .enabled = true,
  .inputTypes = kStrictSlots_get_panel_core_input,
};

const AssignmentCheck kAssign_get_panel_core{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "get_panel_core requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in get_panel_core",
};
const Slot kInside_get_panel_core[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in get_panel_core"}},
};
const TableValidator kTable_get_panel_core{
  .assignment = &kAssign_get_panel_core,
  .tooFewInside = "get_panel_core requires 1 parameter",
  .inside = kInside_get_panel_core,
};

const std::string_view kParamNames_get_panel_core_inside[] = {
  std::string_view{"In_Parent"},
};

const std::string_view kStrictTypes_get_parent_input_0[] = {
  std::string_view{"slope"},
  std::string_view{"area"},
  std::string_view{"profileend"},
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"selemobj"},
  std::string_view{"edge"},
  std::string_view{"wall"},
  std::string_view{"array"},
  std::string_view{"macro"},
};
const StrictTypeSlot kStrictSlots_get_parent_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_parent_input_0,
  },
};
const StrictMode kStrict_get_parent{
  .enabled = true,
  .inputTypes = kStrictSlots_get_parent_input,
};

const AssignmentCheck kAssign_get_parent{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "get_parent requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in get_parent",
};
const Slot kInside_get_parent[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in get_parent"}},
};
const TableValidator kTable_get_parent{
  .assignment = &kAssign_get_parent,
  .tooFewInside = "get_parent requires 1 parameter",
  .inside = kInside_get_parent,
};

const std::string_view kParamNames_get_parent_inside[] = {
  std::string_view{"In_Child"},
};

const std::string_view kStrictTypes_get_piece_dir_after_0[] = {
  std::string_view{"profile"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_get_piece_dir_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_piece_dir_after_0,
  },
};
const StrictMode kStrict_get_piece_dir{
  .enabled = true,
  .afterParamTypes = kStrictSlots_get_piece_dir_after,
};

const Slot kInside_get_piece_dir[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_piece_dir"}},
};
const Slot kAfter_get_piece_dir[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter after parentheses must be a valid variable in get_piece_dir"}},
};
const TableValidator kTable_get_piece_dir{
  .tooFewInside = "get_piece_dir requires 1 parameter inside parentheses",
  .tooFewAfter = "get_piece_dir requires 1 parameter after parentheses",
  .inside = kInside_get_piece_dir,
  .after = kAfter_get_piece_dir,
};

const std::string_view kParamNames_get_piece_dir_inside[] = {
  std::string_view{"Out_PieceHeightDir"},
};

const std::string_view kParamNames_get_piece_dir_after[] = {
  std::string_view{"In_Piece"},
};

const std::string_view kStrictTypes_get_piece_end_trims_input_0[] = {
  std::string_view{"profileend"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_get_piece_end_trims_input_1[] = {
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_get_piece_end_trims_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_piece_end_trims_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_get_piece_end_trims_input_1,
  },
};
const StrictMode kStrict_get_piece_end_trims{
  .enabled = true,
  .inputTypes = kStrictSlots_get_piece_end_trims_input,
};

const AssignmentCheck kAssign_get_piece_end_trims{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "get_piece_end_trims requires an assignment variable",
  .invalid = "Assignment variable must be a valid variable in get_piece_end_trims",
};
const Slot kInside_get_piece_end_trims[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in get_piece_end_trims"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in get_piece_end_trims"}},
};
const TableValidator kTable_get_piece_end_trims{
  .assignment = &kAssign_get_piece_end_trims,
  .tooFewInside = "get_piece_end_trims requires 2 parameters inside parentheses",
  .inside = kInside_get_piece_end_trims,
};

const std::string_view kParamNames_get_piece_end_trims_inside[] = {
  std::string_view{"In_PieceEnd"},
  std::string_view{"Out_PointNumber"},
};

const std::string_view kStrictTypes_get_piece_localp_after_0[] = {
  std::string_view{"profile"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_get_piece_localp_after_1[] = {
  std::string_view{"string"},
};
const std::string_view kStrictTypes_get_piece_localp_after_2[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_get_piece_localp_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_piece_localp_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_get_piece_localp_after_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_get_piece_localp_after_2,
  },
};
const StrictMode kStrict_get_piece_localp{
  .enabled = true,
  .afterParamTypes = kStrictSlots_get_piece_localp_after,
};

const Slot kInside_get_piece_localp[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_piece_localp"}},
};
const Slot kAfter_get_piece_localp[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in get_piece_localp"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid string in get_piece_localp"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter after parentheses must be a valid variable in get_piece_localp"}},
};
const TableValidator kTable_get_piece_localp{
  .tooFewInside = "get_piece_localp requires 1 parameter inside parentheses",
  .tooFewAfter = "get_piece_localp requires 3 parameters after parentheses",
  .inside = kInside_get_piece_localp,
  .after = kAfter_get_piece_localp,
};

const std::string_view kParamNames_get_piece_localp_inside[] = {
  std::string_view{"Out_Point"},
};

const std::string_view kParamNames_get_piece_localp_after[] = {
  std::string_view{"In_Piece"},
  std::string_view{"\"In_PointType\""},
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_get_piece_point_after_0[] = {
  std::string_view{"profile"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_get_piece_point_after_1[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_get_piece_point_after_2[] = {
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_get_piece_point_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_piece_point_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_get_piece_point_after_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_get_piece_point_after_2,
  },
};
const StrictMode kStrict_get_piece_point{
  .enabled = true,
  .afterParamTypes = kStrictSlots_get_piece_point_after,
};

const Slot kInside_get_piece_point[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_piece_point"}},
};
const Slot kAfter_get_piece_point[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in get_piece_point"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in get_piece_point"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter after parentheses must be a valid variable in get_piece_point"}},
};
const TableValidator kTable_get_piece_point{
  .tooFewInside = "get_piece_point requires 1 parameter inside parentheses",
  .tooFewAfter = "get_piece_point requires 3 parameters after parentheses",
  .inside = kInside_get_piece_point,
  .after = kAfter_get_piece_point,
};

const std::string_view kParamNames_get_piece_point_inside[] = {
  std::string_view{"Out_Point"},
};

const std::string_view kParamNames_get_piece_point_after[] = {
  std::string_view{"In_Piece"},
  std::string_view{"In_PointNumber"},
  std::string_view{"In_LocalPoint"},
};

const std::string_view kStrictTypes_get_piece_tan_after_0[] = {
  std::string_view{"profile"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_get_piece_tan_after_1[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_get_piece_tan_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_piece_tan_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_get_piece_tan_after_1,
  },
};
const StrictMode kStrict_get_piece_tan{
  .enabled = true,
  .afterParamTypes = kStrictSlots_get_piece_tan_after,
};

const Slot kInside_get_piece_tan[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in get_piece_tan"}},
};
const Slot kAfter_get_piece_tan[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"first parameter outside parentheses must be a valid variable in get_piece_tan"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"second parameter outside parentheses must be a valid variable in get_piece_tan"}},
};
const TableValidator kTable_get_piece_tan{
  .tooFewInside = "get_piece_tan requires 1 parameter inside parentheses",
  .tooManyInside = "get_piece_tan requires 1 parameter inside parentheses",
  .inside = kInside_get_piece_tan,
  .after = kAfter_get_piece_tan,
};

const std::string_view kParamNames_get_piece_tan_inside[] = {
  std::string_view{"Out_Tangent"},
};

const std::string_view kParamNames_get_piece_tan_after[] = {
  std::string_view{"In_Piece"},
  std::string_view{"In_Point"},
};

const std::string_view kStrictTypes_get_pnt_param_after_0[] = {
  std::string_view{"macro"},
  std::string_view{"array"},
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"edge"},
  std::string_view{"selemobj"},
  std::string_view{"area"},
  std::string_view{"slope"},
  std::string_view{"wall"},
  std::string_view{"joint"},
};
const StrictTypeSlot kStrictSlots_get_pnt_param_after[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_get_pnt_param_after_0,
  },
};
const StrictMode kStrict_get_pnt_param{
  .enabled = true,
  .afterParamTypes = kStrictSlots_get_pnt_param_after,
};

const Slot kInside_get_pnt_param[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Output point parameter must be a valid variable in get_pnt_param"}},
};
const Slot kAfter_get_pnt_param[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Name parameter after parentheses must be a valid string in get_pnt_param"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Object parameter after parentheses must be a valid variable in get_pnt_param"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Mode parameter after parentheses must be a valid variable in get_pnt_param"}},
};
const TableValidator kTable_get_pnt_param{
  .tooFewInside = "get_pnt_param requires 1 parameter inside parentheses",
  .tooFewAfter = "get_pnt_param requires at least 2 parameters after parentheses",
  .inside = kInside_get_pnt_param,
  .after = kAfter_get_pnt_param,
};

const std::string_view kParamNames_get_pnt_param_inside[] = {
  std::string_view{"Out_Point"},
};

const std::string_view kParamNames_get_pnt_param_after[] = {
  std::string_view{"\"In_PointName\""},
  std::string_view{"In_Object"},
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_get_poly_ctr_input_0[] = {
  std::string_view{"polyline"},
};
const std::string_view kStrictTypes_get_poly_ctr_input_1[] = {
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_get_poly_ctr_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_poly_ctr_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_get_poly_ctr_input_1,
  },
};
const StrictMode kStrict_get_poly_ctr{
  .enabled = true,
  .inputTypes = kStrictSlots_get_poly_ctr_input,
};

const AssignmentCheck kAssign_get_poly_ctr{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Invalid assignment variable in get_poly_ctr",
};
const Slot kInside_get_poly_ctr[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid variable in get_poly_ctr"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid variable in get_poly_ctr"}},
};
const TableValidator kTable_get_poly_ctr{
  .assignment = &kAssign_get_poly_ctr,
  .tooFewInside = "get_poly_ctr requires 2 parameters",
  .inside = kInside_get_poly_ctr,
};

const std::string_view kParamNames_get_poly_ctr_inside[] = {
  std::string_view{"In_Polyline"},
  std::string_view{"Out_FirstPoint"},
};

const std::string_view kStrictTypes_get_poly_lim_input_0[] = {
  std::string_view{"polyline"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_get_poly_lim_input_1[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const StrictTypeSlot kStrictSlots_get_poly_lim_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_poly_lim_input_0,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_get_poly_lim_input_1,
  },
};
const StrictMode kStrict_get_poly_lim{
  .enabled = true,
  .inputTypes = kStrictSlots_get_poly_lim_input,
};

const AssignmentCheck kAssign_get_poly_lim{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in get_poly_lim",
};
const Slot kInside_get_poly_lim[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in get_poly_lim"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in get_poly_lim"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in get_poly_lim"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in get_poly_lim"}},
};
const TableValidator kTable_get_poly_lim{
  .assignment = &kAssign_get_poly_lim,
  .tooFewInside = "get_poly_lim requires 4 parameters inside parentheses",
  .inside = kInside_get_poly_lim,
};

const std::string_view kParamNames_get_poly_lim_inside[] = {
  std::string_view{"In_Polyline"},
  std::string_view{"Out_Point1"},
  std::string_view{"Out_Point2"},
  std::string_view{"In_Dir"},
};

const std::string_view kStrictTypes_get_reactor_pos_input_0[] = {
  std::string_view{"joint"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_get_reactor_pos_input_1[] = {
  std::string_view{"wall"},
};
const StrictTypeSlot kStrictSlots_get_reactor_pos_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_reactor_pos_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_get_reactor_pos_input_1,
  },
};
const StrictMode kStrict_get_reactor_pos{
  .enabled = true,
  .inputTypes = kStrictSlots_get_reactor_pos_input,
};

const AssignmentCheck kAssign_get_reactor_pos{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Invalid assignment variable in get_reactor_pos",
};
const Slot kInside_get_reactor_pos[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid variable in get_reactor_pos"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid variable in get_reactor_pos"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter must be a valid variable in get_reactor_pos"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter must be a valid variable in get_reactor_pos"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fifth parameter must be a valid variable in get_reactor_pos"}},
  {.index = 5, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Sixth parameter must be a valid variable in get_reactor_pos"}},
};
const TableValidator kTable_get_reactor_pos{
  .assignment = &kAssign_get_reactor_pos,
  .tooFewInside = "get_reactor_pos requires 6 parameters",
  .inside = kInside_get_reactor_pos,
};

const std::string_view kParamNames_get_reactor_pos_inside[] = {
  std::string_view{"In_Joint"},
  std::string_view{"In_Object"},
  std::string_view{"Out_Point"},
  std::string_view{"Out_X"},
  std::string_view{"Out_Y"},
  std::string_view{"Out_Z"},
};

const std::string_view kStrictTypes_get_section_param_input_0[] = {
  std::string_view{"profile"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_get_section_param_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_section_param_input_0,
  },
};
const StrictMode kStrict_get_section_param{
  .enabled = true,
  .inputTypes = kStrictSlots_get_section_param_input,
};

const AssignmentCheck kAssign_get_section_param{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::AnyVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable or string variable in get_section_param",
};
const Slot kInside_get_section_param[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid variable in get_section_param"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in get_section_param"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter must be a valid variable in get_section_param"}},
};
const TableValidator kTable_get_section_param{
  .assignment = &kAssign_get_section_param,
  .tooFewInside = "get_section_param requires at least 2 parameters",
  .inside = kInside_get_section_param,
};

const std::string_view kParamNames_get_section_param_inside[] = {
  std::string_view{"In_Piece"},
  std::string_view{"\"In_Param\""},
  std::string_view{"[In_Mode]"},
};

const std::string_view kStrictTypes_get_sheet_ctr_input_0[] = {
  std::string_view{"sheet"},
};
const std::string_view kStrictTypes_get_sheet_ctr_input_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_get_sheet_ctr_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_sheet_ctr_input_0,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_get_sheet_ctr_input_1,
  },
};
const StrictMode kStrict_get_sheet_ctr{
  .enabled = true,
  .inputTypes = kStrictSlots_get_sheet_ctr_input,
};

const AssignmentCheck kAssign_get_sheet_ctr{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "get_sheet_ctr requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in get_sheet_ctr",
};
const Slot kInside_get_sheet_ctr[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 must be a valid variable in get_sheet_ctr"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 must be a valid variable in get_sheet_ctr"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 must be a valid variable in get_sheet_ctr"}},
};
const TableValidator kTable_get_sheet_ctr{
  .assignment = &kAssign_get_sheet_ctr,
  .tooFewInside = "get_sheet_ctr requires 3 parameters",
  .inside = kInside_get_sheet_ctr,
};

const std::string_view kParamNames_get_sheet_ctr_inside[] = {
  std::string_view{"In_Sheet"},
  std::string_view{"Out_Point"},
  std::string_view{"In_Value"},
};

const std::string_view kStrictTypes_get_sheet_type_input_0[] = {
  std::string_view{"sheet"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_get_sheet_type_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_sheet_type_input_0,
  },
};
const StrictMode kStrict_get_sheet_type{
  .enabled = true,
  .inputTypes = kStrictSlots_get_sheet_type_input,
};

const AssignmentCheck kAssign_get_sheet_type{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in get_sheet_type",
};
const Slot kInside_get_sheet_type[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_sheet_type"}},
};
const TableValidator kTable_get_sheet_type{
  .assignment = &kAssign_get_sheet_type,
  .tooFewInside = "get_sheet_type requires 1 parameter inside parentheses",
  .inside = kInside_get_sheet_type,
};

const std::string_view kParamNames_get_sheet_type_inside[] = {
  std::string_view{"In_Sheet"},
};

const std::string_view kStrictTypes_get_struct_core_input_0[] = {
  std::string_view{"slope"},
  std::string_view{"selemobj"},
  std::string_view{"area"},
  std::string_view{"edge"},
};
const StrictTypeSlot kStrictSlots_get_struct_core_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_struct_core_input_0,
  },
};
const StrictMode kStrict_get_struct_core{
  .enabled = true,
  .inputTypes = kStrictSlots_get_struct_core_input,
};

const AssignmentCheck kAssign_get_struct_core{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "get_struct_core requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in get_struct_core",
};
const Slot kInside_get_struct_core[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in get_struct_core"}},
};
const TableValidator kTable_get_struct_core{
  .assignment = &kAssign_get_struct_core,
  .tooFewInside = "get_struct_core requires 1 parameter",
  .inside = kInside_get_struct_core,
};

const std::string_view kParamNames_get_struct_core_inside[] = {
  std::string_view{"In_Area"},
};

const std::string_view kStrictTypes_get_ultimate_pnt_input_0[] = {
  std::string_view{"profileend"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_get_ultimate_pnt_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_ultimate_pnt_input_0,
  },
};
const StrictMode kStrict_get_ultimate_pnt{
  .enabled = true,
  .inputTypes = kStrictSlots_get_ultimate_pnt_input,
};

const Slot kInside_get_ultimate_pnt[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_ultimate_pnt"}},
};
const Slot kAfter_get_ultimate_pnt[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter after parentheses must be a valid variable in get_ultimate_pnt"}},
};
const TableValidator kTable_get_ultimate_pnt{
  .tooFewInside = "get_ultimate_pnt requires 1 parameter inside parentheses",
  .tooFewAfter = "get_ultimate_pnt requires 1 parameter after parentheses",
  .inside = kInside_get_ultimate_pnt,
  .after = kAfter_get_ultimate_pnt,
};

const std::string_view kParamNames_get_ultimate_pnt_inside[] = {
  std::string_view{"In_PieceEnd"},
};

const std::string_view kParamNames_get_ultimate_pnt_after[] = {
  std::string_view{"Out_Point"},
};

const std::string_view kStrictTypes_get_vxgeom_after_0[] = {
  std::string_view{"profile"},
  std::string_view{"wall"},
  std::string_view{"array"},
  std::string_view{"edge"},
};
const StrictTypeSlot kStrictSlots_get_vxgeom_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_vxgeom_after_0,
  },
};
const StrictMode kStrict_get_vxgeom{
  .enabled = true,
  .afterParamTypes = kStrictSlots_get_vxgeom_after,
};

const Slot kInside_get_vxgeom[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_vxgeom"}},
};
const Slot kAfter_get_vxgeom[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter after parentheses must be a valid variable in get_vxgeom"}},
};
const TableValidator kTable_get_vxgeom{
  .tooFewInside = "get_vxgeom requires 1 parameter inside parentheses",
  .tooFewAfter = "get_vxgeom requires 1 parameter after parentheses",
  .inside = kInside_get_vxgeom,
  .after = kAfter_get_vxgeom,
};

const std::string_view kParamNames_get_vxgeom_inside[] = {
  std::string_view{"Out_Geom"},
};

const std::string_view kParamNames_get_vxgeom_after[] = {
  std::string_view{"In_Object"},
};

const std::string_view kStrictTypes_get_vxgeom_len_input_0[] = {
  std::string_view{"vxgeom"},
};
const StrictTypeSlot kStrictSlots_get_vxgeom_len_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_vxgeom_len_input_0,
  },
};
const StrictMode kStrict_get_vxgeom_len{
  .enabled = true,
  .inputTypes = kStrictSlots_get_vxgeom_len_input,
};

const AssignmentCheck kAssign_get_vxgeom_len{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in get_vxgeom_len",
};
const Slot kInside_get_vxgeom_len[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in get_vxgeom_len"}},
};
const TableValidator kTable_get_vxgeom_len{
  .assignment = &kAssign_get_vxgeom_len,
  .tooFewInside = "get_vxgeom_len requires 1 parameter",
  .inside = kInside_get_vxgeom_len,
};

const std::string_view kParamNames_get_vxgeom_len_inside[] = {
  std::string_view{"In_Geom"},
};

const std::string_view kStrictTypes_get_vxgeom_point_after_0[] = {
  std::string_view{"vxgeom"},
};
const std::string_view kStrictTypes_get_vxgeom_point_after_1[] = {
  std::string_view{"string"},
};
const StrictTypeSlot kStrictSlots_get_vxgeom_point_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_vxgeom_point_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_get_vxgeom_point_after_1,
  },
};
const StrictMode kStrict_get_vxgeom_point{
  .enabled = true,
  .afterParamTypes = kStrictSlots_get_vxgeom_point_after,
};

const Slot kInside_get_vxgeom_point[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_vxgeom_point"}},
};
const Slot kAfter_get_vxgeom_point[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in get_vxgeom_point"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid string in get_vxgeom_point"}},
};
const TableValidator kTable_get_vxgeom_point{
  .tooFewInside = "get_vxgeom_point requires 1 parameter inside parentheses",
  .tooFewAfter = "get_vxgeom_point requires 2 parameters after parentheses",
  .inside = kInside_get_vxgeom_point,
  .after = kAfter_get_vxgeom_point,
};

const std::string_view kParamNames_get_vxgeom_point_inside[] = {
  std::string_view{"Out_Point"},
};

const std::string_view kParamNames_get_vxgeom_point_after[] = {
  std::string_view{"In_Geom"},
  std::string_view{"\"In_PointName\""},
};

const std::string_view kStrictTypes_get_vxgeom_tan_after_0[] = {
  std::string_view{"vxgeom"},
};
const std::string_view kStrictTypes_get_vxgeom_tan_after_1[] = {
  std::string_view{"pvector"},
  std::string_view{"dvector"},
};
const StrictTypeSlot kStrictSlots_get_vxgeom_tan_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_vxgeom_tan_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_get_vxgeom_tan_after_1,
  },
};
const StrictMode kStrict_get_vxgeom_tan{
  .enabled = true,
  .afterParamTypes = kStrictSlots_get_vxgeom_tan_after,
};

const Slot kInside_get_vxgeom_tan[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_vxgeom_tan"}},
};
const Slot kAfter_get_vxgeom_tan[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in get_vxgeom_tan"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in get_vxgeom_tan"}},
};
const TableValidator kTable_get_vxgeom_tan{
  .tooFewInside = "get_vxgeom_tan requires 1 parameter inside parentheses",
  .tooFewAfter = "get_vxgeom_tan requires 2 parameters after parentheses",
  .inside = kInside_get_vxgeom_tan,
  .after = kAfter_get_vxgeom_tan,
};

const std::string_view kParamNames_get_vxgeom_tan_inside[] = {
  std::string_view{"Out_Tangent"},
};

const std::string_view kParamNames_get_vxgeom_tan_after[] = {
  std::string_view{"In_Geom"},
  std::string_view{"In_Point"},
};

const std::string_view kStrictTypes_get_vxtype_main_input_0[] = {
  std::string_view{"macro"},
  std::string_view{"array"},
  std::string_view{"profile"},
  std::string_view{"area"},
  std::string_view{"slope"},
  std::string_view{"selemobj"},
  std::string_view{"sheet"},
  std::string_view{"profileend"},
  std::string_view{"joint"},
  std::string_view{"wall"},
};
const StrictTypeSlot kStrictSlots_get_vxtype_main_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_vxtype_main_input_0,
  },
};
const StrictMode kStrict_get_vxtype_main{
  .enabled = true,
  .inputTypes = kStrictSlots_get_vxtype_main_input,
};

const AssignmentCheck kAssign_get_vxtype_main{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "get_vxtype_main requires an assignment variable",
  .invalid = "Assignment variable must be a valid string variable in get_vxtype_main",
};
const Slot kInside_get_vxtype_main[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_vxtype_main"}},
};
const TableValidator kTable_get_vxtype_main{
  .assignment = &kAssign_get_vxtype_main,
  .tooFewInside = "get_vxtype_main requires 1 parameter inside parentheses",
  .inside = kInside_get_vxtype_main,
};

const std::string_view kParamNames_get_vxtype_main_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kStrictTypes_get_wall_from_wpnl_input_0[] = {
  std::string_view{"selemobj"},
};
const StrictTypeSlot kStrictSlots_get_wall_from_wpnl_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_wall_from_wpnl_input_0,
  },
};
const StrictMode kStrict_get_wall_from_wpnl{
  .enabled = true,
  .inputTypes = kStrictSlots_get_wall_from_wpnl_input,
};

const AssignmentCheck kAssign_get_wall_from_wpnl{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "get_wall_from_wpnl requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in get_wall_from_wpnl",
};
const Slot kInside_get_wall_from_wpnl[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_wall_from_wpnl"}},
};
const TableValidator kTable_get_wall_from_wpnl{
  .assignment = &kAssign_get_wall_from_wpnl,
  .tooFewInside = "get_wall_from_wpnl requires 1 parameter inside parentheses",
  .inside = kInside_get_wall_from_wpnl,
};

const std::string_view kParamNames_get_wall_from_wpnl_inside[] = {
  std::string_view{"In_Panel"},
};

const std::string_view kStrictTypes_get_wall_localp_after_0[] = {
  std::string_view{"wall"},
};
const std::string_view kStrictTypes_get_wall_localp_after_1[] = {
  std::string_view{"string"},
};
const std::string_view kStrictTypes_get_wall_localp_after_2[] = {
  std::string_view{"string"},
};
const StrictTypeSlot kStrictSlots_get_wall_localp_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_wall_localp_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_get_wall_localp_after_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_get_wall_localp_after_2,
  },
};
const StrictMode kStrict_get_wall_localp{
  .enabled = true,
  .afterParamTypes = kStrictSlots_get_wall_localp_after,
};

const Slot kInside_get_wall_localp[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_wall_localp"}},
};
const Slot kAfter_get_wall_localp[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in get_wall_localp"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid string in get_wall_localp"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter after parentheses must be a valid string in get_wall_localp"}},
};
const TableValidator kTable_get_wall_localp{
  .tooFewInside = "get_wall_localp requires 1 parameter inside parentheses",
  .tooFewAfter = "get_wall_localp requires 3 parameters after parentheses",
  .inside = kInside_get_wall_localp,
  .after = kAfter_get_wall_localp,
};

const std::string_view kParamNames_get_wall_localp_inside[] = {
  std::string_view{"Out_Point"},
};

const std::string_view kParamNames_get_wall_localp_after[] = {
  std::string_view{"In_Wall"},
  std::string_view{"\"In_LineName\""},
  std::string_view{"\"In_Height\""},
};

const std::string_view kStrictTypes_get_wall_type_input_0[] = {
  std::string_view{"wall"},
};
const StrictTypeSlot kStrictSlots_get_wall_type_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_get_wall_type_input_0,
  },
};
const StrictMode kStrict_get_wall_type{
  .enabled = true,
  .inputTypes = kStrictSlots_get_wall_type_input,
};

const AssignmentCheck kAssign_get_wall_type{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "get_wall_type requires an assignment variable",
  .invalid = "Assignment variable must be a string variable in get_wall_type",
};
const Slot kInside_get_wall_type[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in get_wall_type"}},
};
const TableValidator kTable_get_wall_type{
  .assignment = &kAssign_get_wall_type,
  .tooFewInside = "get_wall_type requires 1 parameter inside parentheses",
  .inside = kInside_get_wall_type,
};

const std::string_view kParamNames_get_wall_type_inside[] = {
  std::string_view{"In_Wall"},
};

const Slot kAfter_group_updating[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Mode parameter must be a valid variable in group_updating"}},
};
const TableValidator kTable_group_updating{
  .tooFewAfter = "group_updating requires 1 parameter",
  .tooManyAfter = "group_updating accepts 1 parameter",
  .after = kAfter_group_updating,
};

const std::string_view kParamNames_group_updating_after[] = {
  std::string_view{"In_OnOff"},
};

const Slot kInside_groupf[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Group index parameter must be a valid variable in groupf"}},
};
const Slot kAfter_groupf[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"File parameter after parentheses must be a valid string in groupf"}},
};
const TableValidator kTable_groupf{
  .tooFewInside = "groupf requires a group index inside parentheses",
  .tooFewAfter = "groupf requires a file after parentheses",
  .inside = kInside_groupf,
  .after = kAfter_groupf,
};

const std::string_view kParamNames_groupf_inside[] = {
  std::string_view{"Out_Index"},
};

const std::string_view kParamNames_groupf_after[] = {
  std::string_view{"\"In_File\""},
};

const Slot kInside_groupv[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Group index parameter must be a valid variable in groupv"}},
};
const Slot kAfter_groupv[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"File parameter after parentheses must be a valid string in groupv"}},
};
const SlotTail kAfterTail_groupv{.from = 1, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::NormalVariable, .invalid = std::string_view{"Parameter {n} after parentheses must be a valid variable name or value in groupv"}};
const TableValidator kTable_groupv{
  .tooFewInside = "groupv requires a group index inside parentheses",
  .tooFewAfter = "groupv requires a file after parentheses",
  .inside = kInside_groupv,
  .after = kAfter_groupv,
  .afterTail = &kAfterTail_groupv,
};

const std::string_view kParamNames_groupv_inside[] = {
  std::string_view{"Out_Index"},
};

const std::string_view kParamNames_groupv_after[] = {
  std::string_view{"\"In_File\""},
  std::string_view{"[\"In_Variable\"]"},
  std::string_view{"[\"In_Value\"]"},
  std::string_view{"[In_Variable*]"},
};

const std::string_view kStrictTypes_inch_to_dwg_input_0[] = {
  std::string_view{"value"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_inch_to_dwg_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_inch_to_dwg_input_0,
  },
};
const StrictMode kStrict_inch_to_dwg{
  .enabled = true,
  .inputTypes = kStrictSlots_inch_to_dwg_input,
};

const AssignmentCheck kAssign_inch_to_dwg{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in inch_to_dwg",
};
const Slot kInside_inch_to_dwg[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in inch_to_dwg"}},
};
const TableValidator kTable_inch_to_dwg{
  .assignment = &kAssign_inch_to_dwg,
  .tooFewInside = "inch_to_dwg requires 1 parameter inside parentheses",
  .inside = kInside_inch_to_dwg,
};

const std::string_view kParamNames_inch_to_dwg_inside[] = {
  std::string_view{"In_InchValue"},
};

const std::string_view kStrictTypes_init_iterator_after_0[] = {
  std::string_view{"value"},
  std::string_view{"macro"},
  std::string_view{"selemobj"},
  std::string_view{"array"},
  std::string_view{"wall"},
  std::string_view{"edge"},
  std::string_view{"sheet"},
  std::string_view{"profile"},
  std::string_view{"slope"},
  std::string_view{"area"},
  std::string_view{"profileend"},
  std::string_view{"joint"},
};
const StrictTypeSlot kStrictSlots_init_iterator_after[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_init_iterator_after_0,
  },
};
const StrictMode kStrict_init_iterator{
  .enabled = true,
  .afterParamTypes = kStrictSlots_init_iterator_after,
};

const Slot kInside_init_iterator[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in init_iterator"}},
};
const SlotTail kAfterTail_init_iterator{.from = 0, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::NormalVariable, .invalid = std::string_view{"Parameter {n} after parentheses must be a valid variable or string in init_iterator"}};
const TableValidator kTable_init_iterator{
  .tooManyInside = "init_iterator allows at most 1 parameter inside parentheses",
  .tooManyAfter = "init_iterator allows at most 4 parameters after parentheses",
  .inside = kInside_init_iterator,
  .afterTail = &kAfterTail_init_iterator,
};

const std::string_view kParamNames_init_iterator_inside[] = {
  std::string_view{"In_Iterator"},
};

const std::string_view kParamNames_init_iterator_after[] = {
  std::string_view{"\"In_Type\""},
  std::string_view{"In_Object"},
  std::string_view{"\"In_Task\""},
  std::string_view{"\"In_Param\""},
};

const AssignmentCheck kAssign_int{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in int",
};
const TableValidator kTable_int{
  .assignment = &kAssign_int,
  .tooFewInside = "int requires 1 parameter",
};

const std::string_view kParamNames_int_inside[] = {
  std::string_view{"In_Value"},
};

const AssignmentCheck kAssign_int_part{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in int_part",
};
const Slot kInside_int_part[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a normal variable in int_part"}},
};
const TableValidator kTable_int_part{
  .assignment = &kAssign_int_part,
  .tooFewInside = "int_part requires 1 parameter",
  .inside = kInside_int_part,
};

const std::string_view kParamNames_int_part_inside[] = {
  std::string_view{"In_Value"},
};

const std::string_view kStrictTypes_is_adapt_act_pos_input_0[] = {
  std::string_view{"profile"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_is_adapt_act_pos_input_1[] = {
  std::string_view{"profile"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_is_adapt_act_pos_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_is_adapt_act_pos_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_is_adapt_act_pos_input_1,
  },
};
const StrictMode kStrict_is_adapt_act_pos{
  .enabled = true,
  .inputTypes = kStrictSlots_is_adapt_act_pos_input,
};

const AssignmentCheck kAssign_is_adapt_act_pos{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in is_adapt_act_pos",
};
const Slot kInside_is_adapt_act_pos[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in is_adapt_act_pos"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in is_adapt_act_pos"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in is_adapt_act_pos"}},
};
const TableValidator kTable_is_adapt_act_pos{
  .assignment = &kAssign_is_adapt_act_pos,
  .tooFewInside = "is_adapt_act_pos requires at least 2 parameters inside parentheses",
  .inside = kInside_is_adapt_act_pos,
};

const std::string_view kParamNames_is_adapt_act_pos_inside[] = {
  std::string_view{"In_Object1"},
  std::string_view{"In_Object2"},
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_is_crossing_pce_input_0[] = {
  std::string_view{"profile"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_is_crossing_pce_input_1[] = {
  std::string_view{"profile"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_is_crossing_pce_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_is_crossing_pce_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_is_crossing_pce_input_1,
  },
};
const StrictMode kStrict_is_crossing_pce{
  .enabled = true,
  .inputTypes = kStrictSlots_is_crossing_pce_input,
};

const AssignmentCheck kAssign_is_crossing_pce{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in is_crossing_pce",
};
const Slot kInside_is_crossing_pce[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in is_crossing_pce"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in is_crossing_pce"}},
};
const TableValidator kTable_is_crossing_pce{
  .assignment = &kAssign_is_crossing_pce,
  .tooFewInside = "is_crossing_pce requires 2 parameters inside parentheses",
  .inside = kInside_is_crossing_pce,
};

const std::string_view kParamNames_is_crossing_pce_inside[] = {
  std::string_view{"In_Piece1"},
  std::string_view{"In_Piece2"},
};

const std::string_view kStrictTypes_is_in_vxgeom_input_0[] = {
  std::string_view{"vxgeom"},
};
const std::string_view kStrictTypes_is_in_vxgeom_input_1[] = {
  std::string_view{"pvector"},
  std::string_view{"nvector"},
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
};
const std::string_view kStrictTypes_is_in_vxgeom_input_2[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_is_in_vxgeom_input_3[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_is_in_vxgeom_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_is_in_vxgeom_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_is_in_vxgeom_input_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_is_in_vxgeom_input_2,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_is_in_vxgeom_input_3,
  },
};
const StrictMode kStrict_is_in_vxgeom{
  .enabled = true,
  .inputTypes = kStrictSlots_is_in_vxgeom_input,
};

const AssignmentCheck kAssign_is_in_vxgeom{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in is_in_vxgeom",
};
const Slot kInside_is_in_vxgeom[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 must be a valid variable in is_in_vxgeom"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 must be a valid variable in is_in_vxgeom"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 must be a valid variable in is_in_vxgeom"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 4 must be a valid variable in is_in_vxgeom"}},
};
const TableValidator kTable_is_in_vxgeom{
  .assignment = &kAssign_is_in_vxgeom,
  .tooFewInside = "is_in_vxgeom requires 4 parameters",
  .inside = kInside_is_in_vxgeom,
};

const std::string_view kParamNames_is_in_vxgeom_inside[] = {
  std::string_view{"In_Geom"},
  std::string_view{"In_Point"},
  std::string_view{"In_Mode"},
  std::string_view{"In_Tolerance"},
};

const std::string_view kStrictTypes_is_point_inside_input_0[] = {
  std::string_view{"area"},
};
const std::string_view kStrictTypes_is_point_inside_input_1[] = {
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_is_point_inside_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_is_point_inside_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_is_point_inside_input_1,
  },
};
const StrictMode kStrict_is_point_inside{
  .enabled = true,
  .inputTypes = kStrictSlots_is_point_inside_input,
};

const AssignmentCheck kAssign_is_point_inside{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in is_point_inside",
};
const Slot kInside_is_point_inside[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid variable in is_point_inside"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid variable in is_point_inside"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter must be a valid variable in is_point_inside"}},
};
const TableValidator kTable_is_point_inside{
  .assignment = &kAssign_is_point_inside,
  .tooFewInside = "is_point_inside requires 2 parameters",
  .inside = kInside_is_point_inside,
};

const std::string_view kParamNames_is_point_inside_inside[] = {
  std::string_view{"In_Object"},
  std::string_view{"In_Point"},
  std::string_view{"In_Mode"},
};

const AssignmentCheck kAssign_is_struct_in_pdm{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::AnyVariable,
  .variableKind = VariableKind::None,
  .missing = "is_struct_in_pdm requires an assignment variable",
  .invalid = "Invalid assignment variable in is_struct_in_pdm",
};
const TableValidator kTable_is_struct_in_pdm{
  .assignment = &kAssign_is_struct_in_pdm,
};


const AssignmentCheck kAssign_len{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in len",
};
const Slot kInside_len[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid string in len"}},
};
const TableValidator kTable_len{
  .assignment = &kAssign_len,
  .tooFewInside = "len requires 1 parameter",
  .inside = kInside_len,
};

const std::string_view kParamNames_len_inside[] = {
  std::string_view{"\"In_String\""},
};

const Slot kAfter_linewidth[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Width parameter must be a valid variable in linewidth"}},
};
const TableValidator kTable_linewidth{
  .tooFewAfter = "linewidth requires 1 parameter",
  .tooManyAfter = "linewidth accepts 1 parameter",
  .after = kAfter_linewidth,
};

const std::string_view kParamNames_linewidth_after[] = {
  std::string_view{"In_LineWidth"},
};

const AssignmentCheck kAssign_map_add_map{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in map_add_map",
};
const Slot kInside_map_add_map[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in map_add_map"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in map_add_map"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in map_add_map"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in map_add_map"}},
};
const TableValidator kTable_map_add_map{
  .assignment = &kAssign_map_add_map,
  .tooFewInside = "map_add_map requires at least 3 parameters inside parentheses",
  .inside = kInside_map_add_map,
};

const std::string_view kParamNames_map_add_map_inside[] = {
  std::string_view{"\"In_Map\""},
  std::string_view{"\"In_MapRef\""},
  std::string_view{"[In_Swap]"},
};

const AssignmentCheck kAssign_map_clear{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in map_clear",
};
const Slot kInside_map_clear[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid string in map_clear"}},
};
const TableValidator kTable_map_clear{
  .assignment = &kAssign_map_clear,
  .tooFewInside = "map_clear requires 1 parameter inside parentheses",
  .inside = kInside_map_clear,
};

const std::string_view kParamNames_map_clear_inside[] = {
  std::string_view{"\"In_Map\""},
};

const AssignmentCheck kAssign_map_cmp{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in map_cmp",
};
const Slot kInside_map_cmp[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in map_cmp"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in map_cmp"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in map_cmp"}},
};
const TableValidator kTable_map_cmp{
  .assignment = &kAssign_map_cmp,
  .tooFewInside = "map_cmp requires at least 2 parameters inside parentheses",
  .inside = kInside_map_cmp,
};

const std::string_view kParamNames_map_cmp_inside[] = {
  std::string_view{"\"In_Map1\""},
  std::string_view{"\"In_Map2\""},
  std::string_view{"[In_OnlyKeys]"},
};

const AssignmentCheck kAssign_map_del_map{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in map_del_map",
};
const Slot kInside_map_del_map[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in map_del_map"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in map_del_map"}},
};
const TableValidator kTable_map_del_map{
  .assignment = &kAssign_map_del_map,
  .tooFewInside = "map_del_map requires 2 parameters inside parentheses",
  .inside = kInside_map_del_map,
};

const std::string_view kParamNames_map_del_map_inside[] = {
  std::string_view{"\"In_Map\""},
  std::string_view{"\"In_MapRef\""},
};

const AssignmentCheck kAssign_map_diff_keys{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "map_diff_keys requires an assignment variable",
  .invalid = "Assignment variable must be a valid string variable in map_diff_keys",
};
const Slot kInside_map_diff_keys[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in map_diff_keys"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in map_diff_keys"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in map_diff_keys"}},
};
const TableValidator kTable_map_diff_keys{
  .assignment = &kAssign_map_diff_keys,
  .tooFewInside = "map_diff_keys requires 3 parameters inside parentheses",
  .inside = kInside_map_diff_keys,
};

const std::string_view kParamNames_map_diff_keys_inside[] = {
  std::string_view{"\"Out_Map\""},
  std::string_view{"\"In_Map1\""},
  std::string_view{"\"In_Map2\""},
};

const AssignmentCheck kAssign_map_edit{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in map_edit",
};
const Slot kInside_map_edit[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid string in map_edit"}},
};
const TableValidator kTable_map_edit{
  .assignment = &kAssign_map_edit,
  .tooFewInside = "map_edit requires 1 parameter inside parentheses",
  .inside = kInside_map_edit,
};

const std::string_view kParamNames_map_edit_inside[] = {
  std::string_view{"\"In_Map\""},
  std::string_view{"[\"In_Header\"]"},
};

const Slot kInside_map_find_key[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in map_find_key"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in map_find_key"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in map_find_key"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in map_find_key"}},
};
const TableValidator kTable_map_find_key{
  .tooFewInside = "map_find_key requires at least 3 parameters inside parentheses",
  .inside = kInside_map_find_key,
};

const std::string_view kParamNames_map_find_key_inside[] = {
  std::string_view{"\"Out_Map\""},
  std::string_view{"\"In_Map\""},
  std::string_view{"\"In_Key\""},
  std::string_view{"[In_Mode]"},
};

const Slot kInside_map_find_value[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in map_find_value"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in map_find_value"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in map_find_value"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in map_find_value"}},
};
const TableValidator kTable_map_find_value{
  .tooFewInside = "map_find_value requires at least 3 parameters inside parentheses",
  .inside = kInside_map_find_value,
};

const std::string_view kParamNames_map_find_value_inside[] = {
  std::string_view{"\"Out_Map\""},
  std::string_view{"\"In_Map\""},
  std::string_view{"\"In_Value\""},
  std::string_view{"[In_Mode]"},
};

const std::string_view kStrictTypes_map_from_dblist_input_0[] = {
  std::string_view{"dblist"},
};
const StrictTypeSlot kStrictSlots_map_from_dblist_input[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_map_from_dblist_input_0,
  },
};
const StrictMode kStrict_map_from_dblist{
  .enabled = true,
  .inputTypes = kStrictSlots_map_from_dblist_input,
};

const AssignmentCheck kAssign_map_from_dblist{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in map_from_dblist",
};
const Slot kInside_map_from_dblist[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in map_from_dblist"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in map_from_dblist"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in map_from_dblist"}},
  {.index = 3, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid string in map_from_dblist"}},
};
const TableValidator kTable_map_from_dblist{
  .assignment = &kAssign_map_from_dblist,
  .tooFewInside = "map_from_dblist requires at least 3 parameters inside parentheses",
  .inside = kInside_map_from_dblist,
};

const std::string_view kParamNames_map_from_dblist_inside[] = {
  std::string_view{"\"Out_Map\""},
  std::string_view{"In_DatabaseList"},
  std::string_view{"\"In_KeyField\""},
  std::string_view{"\"In_ValField\""},
  std::string_view{"[In_Mode]"},
};

const std::string_view kStrictTypes_map_from_dbrow_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_map_from_dbrow_input[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_map_from_dbrow_input_0,
  },
};
const StrictMode kStrict_map_from_dbrow{
  .enabled = true,
  .inputTypes = kStrictSlots_map_from_dbrow_input,
};

const AssignmentCheck kAssign_map_from_dbrow{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in map_from_dbrow",
};
const Slot kInside_map_from_dbrow[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in map_from_dbrow"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in map_from_dbrow"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in map_from_dbrow"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in map_from_dbrow"}},
};
const TableValidator kTable_map_from_dbrow{
  .assignment = &kAssign_map_from_dbrow,
  .tooFewInside = "map_from_dbrow requires at least 3 parameters inside parentheses",
  .inside = kInside_map_from_dbrow,
};

const std::string_view kParamNames_map_from_dbrow_inside[] = {
  std::string_view{"\"Out_Map\""},
  std::string_view{"In_Database"},
  std::string_view{"In_RowID"},
  std::string_view{"[In_Mode]"},
};

const AssignmentCheck kAssign_map_get{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "map_get requires an assignment variable",
  .invalid = "Assignment variable must be a valid string variable in map_get",
};
const Slot kInside_map_get[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in map_get"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in map_get"}},
};
const TableValidator kTable_map_get{
  .assignment = &kAssign_map_get,
  .tooFewInside = "map_get requires 2 parameters inside parentheses",
  .inside = kInside_map_get,
};

const std::string_view kParamNames_map_get_inside[] = {
  std::string_view{"\"In_Map\""},
  std::string_view{"\"In_Key\""},
};

const AssignmentCheck kAssign_map_get_first{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in map_get_first",
};
const Slot kInside_map_get_first[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in map_get_first"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in map_get_first"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in map_get_first"}},
};
const TableValidator kTable_map_get_first{
  .assignment = &kAssign_map_get_first,
  .tooFewInside = "map_get_first requires 3 parameters inside parentheses",
  .inside = kInside_map_get_first,
};

const std::string_view kParamNames_map_get_first_inside[] = {
  std::string_view{"\"In_Map\""},
  std::string_view{"\"In_KeyReplname\""},
  std::string_view{"\"In_ValueReplname\""},
};

const AssignmentCheck kAssign_map_get_next{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in map_get_next",
};
const Slot kInside_map_get_next[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in map_get_next"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in map_get_next"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in map_get_next"}},
};
const TableValidator kTable_map_get_next{
  .assignment = &kAssign_map_get_next,
  .tooFewInside = "map_get_next requires 3 parameters inside parentheses",
  .inside = kInside_map_get_next,
};

const std::string_view kParamNames_map_get_next_inside[] = {
  std::string_view{"\"In_Map\""},
  std::string_view{"\"In_KeyReplname\""},
  std::string_view{"\"In_ValueReplname\""},
};

const AssignmentCheck kAssign_map_key_at{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "map_key_at requires an assignment variable",
  .invalid = "Assignment variable must be a valid string variable in map_key_at",
};
const Slot kInside_map_key_at[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in map_key_at"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in map_key_at"}},
};
const TableValidator kTable_map_key_at{
  .assignment = &kAssign_map_key_at,
  .tooFewInside = "map_key_at requires 2 parameters inside parentheses",
  .inside = kInside_map_key_at,
};

const std::string_view kParamNames_map_key_at_inside[] = {
  std::string_view{"\"In_Map\""},
  std::string_view{"In_Index"},
};

const AssignmentCheck kAssign_map_read{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in map_read",
};
const Slot kInside_map_read[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in map_read"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in map_read"}},
};
const TableValidator kTable_map_read{
  .assignment = &kAssign_map_read,
  .tooFewInside = "map_read requires 2 parameters inside parentheses",
  .inside = kInside_map_read,
};

const std::string_view kParamNames_map_read_inside[] = {
  std::string_view{"\"Out_Map\""},
  std::string_view{"\"In_FilePath\""},
};

const std::string_view kStrictTypes_map_save_input_0[] = {
  std::string_view{"string"},
};
const std::string_view kStrictTypes_map_save_input_1[] = {
  std::string_view{"string"},
};
const std::string_view kStrictTypes_map_save_input_2[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_map_save_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_map_save_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_map_save_input_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_map_save_input_2,
  },
};
const StrictMode kStrict_map_save{
  .enabled = true,
  .inputTypes = kStrictSlots_map_save_input,
};

const AssignmentCheck kAssign_map_save{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in map_save",
};
const Slot kInside_map_save[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in map_save"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in map_save"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in map_save"}},
};
const TableValidator kTable_map_save{
  .assignment = &kAssign_map_save,
  .tooFewInside = "map_save requires at least 2 parameters inside parentheses",
  .inside = kInside_map_save,
};

const std::string_view kParamNames_map_save_inside[] = {
  std::string_view{"\"In_Map\""},
  std::string_view{"\"In_FilePath\""},
  std::string_view{"[In_Mode]"},
};

const AssignmentCheck kAssign_map_set{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "map_set requires an assignment variable",
  .invalid = "Invalid assignment variable in map_set",
};
const Slot kInside_map_set[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Map parameter must be a valid string in map_set"}},
  {.index = 1, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::AnyVariable, .required = true, .invalid = std::string_view{"Key parameter must be a valid string or variable in map_set"}},
  {.index = 2, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::AnyVariable, .required = true, .invalid = std::string_view{"Value parameter must be a valid string or variable in map_set"}},
};
const TableValidator kTable_map_set{
  .assignment = &kAssign_map_set,
  .tooFewInside = "map_set requires 3 parameters inside parentheses",
  .inside = kInside_map_set,
};

const std::string_view kParamNames_map_set_inside[] = {
  std::string_view{"\"In_Map\""},
  std::string_view{"\"In_Key\""},
  std::string_view{"\"In_Value\""},
};

const std::string_view kStrictTypes_map_size_input_0[] = {
  std::string_view{"string"},
};
const StrictTypeSlot kStrictSlots_map_size_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_map_size_input_0,
  },
};
const StrictMode kStrict_map_size{
  .enabled = true,
  .inputTypes = kStrictSlots_map_size_input,
};

const AssignmentCheck kAssign_map_size{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in map_size",
};
const Slot kInside_map_size[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid string in map_size"}},
};
const TableValidator kTable_map_size{
  .assignment = &kAssign_map_size,
  .tooFewInside = "map_size requires 1 parameter inside parentheses",
  .inside = kInside_map_size,
};

const std::string_view kParamNames_map_size_inside[] = {
  std::string_view{"\"In_Map\""},
};

const std::string_view kStrictTypes_map_store_input_0[] = {
  std::string_view{"string"},
};
const StrictTypeSlot kStrictSlots_map_store_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_map_store_input_0,
  },
};
const StrictMode kStrict_map_store{
  .enabled = true,
  .inputTypes = kStrictSlots_map_store_input,
};

const AssignmentCheck kAssign_map_store{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in map_store",
};
const Slot kInside_map_store[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Map parameter must be a valid string in map_store"}},
};
const TableValidator kTable_map_store{
  .assignment = &kAssign_map_store,
  .tooFewInside = "map_store requires 1 parameter",
  .inside = kInside_map_store,
};

const std::string_view kParamNames_map_store_inside[] = {
  std::string_view{"\"In_Map\""},
};

const std::string_view kStrictTypes_map_to_dbrow_input_0[] = {
  std::string_view{"database"},
};
const StrictTypeSlot kStrictSlots_map_to_dbrow_input[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_map_to_dbrow_input_0,
  },
};
const StrictMode kStrict_map_to_dbrow{
  .enabled = true,
  .inputTypes = kStrictSlots_map_to_dbrow_input,
};

const AssignmentCheck kAssign_map_to_dbrow{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in map_to_dbrow",
};
const Slot kInside_map_to_dbrow[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in map_to_dbrow"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in map_to_dbrow"}},
  {.index = 2, .kind = SlotKind::AnyVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a variable or string in map_to_dbrow"}},
};
const TableValidator kTable_map_to_dbrow{
  .assignment = &kAssign_map_to_dbrow,
  .tooFewInside = "map_to_dbrow requires 3 parameters inside parentheses",
  .inside = kInside_map_to_dbrow,
};

const std::string_view kParamNames_map_to_dbrow_inside[] = {
  std::string_view{"\"In_Map\""},
  std::string_view{"In_Database"},
  std::string_view{"In_RowID"},
};

const Slot kAfter_messagebox[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid string in messagebox"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in messagebox"}},
};
const TableValidator kTable_messagebox{
  .tooFewAfter = "messagebox requires 2 parameters",
  .after = kAfter_messagebox,
};

const std::string_view kParamNames_messagebox_after[] = {
  std::string_view{"\"In_Message\""},
  std::string_view{"\"In_Header\""},
};

const AssignmentCheck kAssign_milliseconds_since_1970{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::AnyVariable,
  .variableKind = VariableKind::None,
  .missing = "milliseconds_since_1970 requires an assignment variable",
  .invalid = "Invalid assignment variable in milliseconds_since_1970",
};
const TableValidator kTable_milliseconds_since_1970{
  .assignment = &kAssign_milliseconds_since_1970,
};


const AssignmentCheck kAssign_mm_to_dwg{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in mm_to_dwg",
};
const Slot kInside_mm_to_dwg[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a normal variable in mm_to_dwg"}},
};
const TableValidator kTable_mm_to_dwg{
  .assignment = &kAssign_mm_to_dwg,
  .tooFewInside = "mm_to_dwg requires 1 parameter",
  .inside = kInside_mm_to_dwg,
};

const std::string_view kParamNames_mm_to_dwg_inside[] = {
  std::string_view{"In_MmValue"},
};

const Slot kAfter_modelopen[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Window name parameter must be a valid string in modelopen"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Model parameter must be a valid string in modelopen"}},
};
const TableValidator kTable_modelopen{
  .tooFewAfter = "modelopen requires a window name",
  .tooManyAfter = "modelopen accepts at most 2 parameters",
  .after = kAfter_modelopen,
};


const AssignmentCheck kAssign_modelstore{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Invalid assignment variable in modelstore",
};
const Slot kInside_modelstore[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"File parameter must be a valid string in modelstore"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Mode parameter must be a valid variable in modelstore"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter must be a valid variable in modelstore"}},
};
const TableValidator kTable_modelstore{
  .assignment = &kAssign_modelstore,
  .tooFewInside = "modelstore requires at least 1 parameter",
  .inside = kInside_modelstore,
};

const std::string_view kParamNames_modelstore_inside[] = {
  std::string_view{"\"In_File\""},
  std::string_view{"[In_Mode]"},
};

const std::string_view kStrictTypes_new_djoint_input_0[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_new_djoint_input_1[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const std::string_view kStrictTypes_new_djoint_input_2[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const std::string_view kStrictTypes_new_djoint_input_3[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const StrictTypeSlot kStrictSlots_new_djoint_input[] = {
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_new_djoint_input_0,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_new_djoint_input_1,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_new_djoint_input_2,
  },
  {
    .paramIndex = 5,
    .allowedTypes = kStrictTypes_new_djoint_input_3,
  },
};
const StrictMode kStrict_new_djoint{
  .enabled = true,
  .inputTypes = kStrictSlots_new_djoint_input,
};

const AssignmentCheck kAssign_new_djoint{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "new_djoint requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in new_djoint",
};
const Slot kInside_new_djoint[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid string in new_djoint"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in new_djoint"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 must be a valid variable in new_djoint"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 4 must be a valid variable in new_djoint"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 5 must be a valid variable in new_djoint"}},
  {.index = 5, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 6 must be a valid variable in new_djoint"}},
  {.index = 6, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 7 must be a valid variable in new_djoint"}},
  {.index = 7, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 8 must be a valid variable in new_djoint"}},
};
const TableValidator kTable_new_djoint{
  .assignment = &kAssign_new_djoint,
  .tooFewInside = "new_djoint requires 8 parameters",
  .inside = kInside_new_djoint,
};

const std::string_view kParamNames_new_djoint_inside[] = {
  std::string_view{"\"In_Library\""},
  std::string_view{"\"In_Code\""},
  std::string_view{"In_Point"},
  std::string_view{"In_X"},
  std::string_view{"In_Y"},
  std::string_view{"In_Z"},
  std::string_view{"In_Type"},
  std::string_view{"[In_Mode]"},
};

const AssignmentCheck kAssign_new_feature{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "new_feature requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in new_feature",
};
const Slot kInside_new_feature[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid string in new_feature"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in new_feature"}},
};
const SlotTail kInsideTail_new_feature{.from = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .invalid = std::string_view{"Parameter {n} must be a valid variable in new_feature"}};
const TableValidator kTable_new_feature{
  .assignment = &kAssign_new_feature,
  .tooFewInside = "new_feature requires at least 3 parameters",
  .inside = kInside_new_feature,
  .insideTail = &kInsideTail_new_feature,
};

const std::string_view kParamNames_new_feature_inside[] = {
  std::string_view{"\"In_Type\""},
  std::string_view{"\"In_Param1\""},
  std::string_view{"\"In_Param2\""},
};


const std::string_view kParamNames_new_iterator_inside[] = {
  std::string_view{"\"In_Type\""},
  std::string_view{"In_Object"},
  std::string_view{"\"In_Task\""},
  std::string_view{"\"In_Param\""},
};

const std::string_view kStrictTypes_new_macro_input_0[] = {
  std::string_view{"pvector"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_new_macro_input_1[] = {
  std::string_view{"pvector"},
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const std::string_view kStrictTypes_new_macro_input_2[] = {
  std::string_view{"pvector"},
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const std::string_view kStrictTypes_new_macro_input_3[] = {
  std::string_view{"pvector"},
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const StrictTypeSlot kStrictSlots_new_macro_input[] = {
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_new_macro_input_0,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_new_macro_input_1,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_new_macro_input_2,
  },
  {
    .paramIndex = 5,
    .allowedTypes = kStrictTypes_new_macro_input_3,
  },
};
const StrictMode kStrict_new_macro{
  .enabled = true,
  .inputTypes = kStrictSlots_new_macro_input,
};

const AssignmentCheck kAssign_new_macro{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "new_macro requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in new_macro",
};
const Slot kInside_new_macro[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in new_macro"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in new_macro"}},
};
const SlotTail kInsideTail_new_macro{.from = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .invalid = std::string_view{"Parameter {n} inside parentheses must be a valid variable in new_macro"}};
const TableValidator kTable_new_macro{
  .assignment = &kAssign_new_macro,
  .tooFewInside = "new_macro requires at least 8 parameters inside parentheses",
  .tooManyInside = "new_macro requires at most 10 parameters inside parentheses",
  .inside = kInside_new_macro,
  .insideTail = &kInsideTail_new_macro,
};

const std::string_view kParamNames_new_macro_inside[] = {
  std::string_view{"\"In_Library\""},
  std::string_view{"\"In_Code\""},
  std::string_view{"In_Point"},
  std::string_view{"In_X"},
  std::string_view{"In_Y"},
  std::string_view{"In_Z"},
  std::string_view{"[In_Pres2d]"},
  std::string_view{"[In_Pres3d]"},
  std::string_view{"[In_Accurate]"},
  std::string_view{"[In_LeftRightCheck]"},
};

const std::string_view kStrictTypes_new_ncaccessory_input_0[] = {
  std::string_view{"value"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_new_ncaccessory_input_1[] = {
  std::string_view{"pvector"},
  std::string_view{"nvector"},
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
};
const std::string_view kStrictTypes_new_ncaccessory_input_2[] = {
  std::string_view{"pvector"},
  std::string_view{"nvector"},
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
};
const std::string_view kStrictTypes_new_ncaccessory_input_3[] = {
  std::string_view{"pvector"},
  std::string_view{"nvector"},
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
};
const std::string_view kStrictTypes_new_ncaccessory_input_4[] = {
  std::string_view{"pvector"},
  std::string_view{"nvector"},
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
};
const std::string_view kStrictTypes_new_ncaccessory_input_5[] = {
  std::string_view{"value"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_new_ncaccessory_input_6[] = {
  std::string_view{"value"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_new_ncaccessory_input_7[] = {
  std::string_view{"vxgeom"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_new_ncaccessory_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_new_ncaccessory_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_new_ncaccessory_input_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_new_ncaccessory_input_2,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_new_ncaccessory_input_3,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_new_ncaccessory_input_4,
  },
  {
    .paramIndex = 5,
    .allowedTypes = kStrictTypes_new_ncaccessory_input_5,
  },
  {
    .paramIndex = 6,
    .allowedTypes = kStrictTypes_new_ncaccessory_input_6,
  },
  {
    .paramIndex = 8,
    .allowedTypes = kStrictTypes_new_ncaccessory_input_7,
  },
};
const StrictMode kStrict_new_ncaccessory{
  .enabled = true,
  .inputTypes = kStrictSlots_new_ncaccessory_input,
};

const AssignmentCheck kAssign_new_ncaccessory{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "new_ncaccessory requires an assignment variable",
  .invalid = "Assignment variable must be a valid variable in new_ncaccessory",
};
const Slot kInside_new_ncaccessory[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in new_ncaccessory"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in new_ncaccessory"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in new_ncaccessory"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter inside parentheses must be a valid variable in new_ncaccessory"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fifth parameter inside parentheses must be a valid variable in new_ncaccessory"}},
  {.index = 5, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Sixth parameter inside parentheses must be a valid variable in new_ncaccessory"}},
  {.index = 6, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Seventh parameter inside parentheses must be a valid variable in new_ncaccessory"}},
  {.index = 7, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Eighth parameter inside parentheses must be a valid string in new_ncaccessory"}},
};
const SlotTail kInsideTail_new_ncaccessory{.from = 8, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .invalid = std::string_view{"Parameter {n} inside parentheses must be a valid variable in new_ncaccessory"}};
const TableValidator kTable_new_ncaccessory{
  .assignment = &kAssign_new_ncaccessory,
  .tooFewInside = "new_ncaccessory requires at least 9 parameters inside parentheses",
  .inside = kInside_new_ncaccessory,
  .insideTail = &kInsideTail_new_ncaccessory,
};

const std::string_view kParamNames_new_ncaccessory_inside[] = {
  std::string_view{"In_Type"},
  std::string_view{"In_Point"},
  std::string_view{"In_X"},
  std::string_view{"In_Y"},
  std::string_view{"In_Z"},
  std::string_view{"In_Pres2d"},
  std::string_view{"In_Pres3d"},
  std::string_view{"In_Params"},
  std::string_view{"In_Geom(s)"},
};

const std::string_view kStrictTypes_new_piece_input_0[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_new_piece_input_1[] = {
  std::string_view{"value"},
  std::string_view{"string"},
};
const std::string_view kStrictTypes_new_piece_input_2[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_new_piece_input_3[] = {
  std::string_view{"value"},
  std::string_view{"string"},
};
const std::string_view kStrictTypes_new_piece_input_4[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const StrictTypeSlot kStrictSlots_new_piece_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_new_piece_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_new_piece_input_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_new_piece_input_2,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_new_piece_input_3,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_new_piece_input_4,
  },
};
const StrictMode kStrict_new_piece{
  .enabled = true,
  .inputTypes = kStrictSlots_new_piece_input,
};

const AssignmentCheck kAssign_new_piece{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "new_piece requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in new_piece",
};
const Slot kInside_new_piece[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid variable in new_piece"}},
  {.index = 1, .kind = SlotKind::AnyVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid variable in new_piece"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter must be a valid variable in new_piece"}},
  {.index = 3, .kind = SlotKind::AnyVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter must be a valid variable in new_piece"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fifth parameter must be a valid variable in new_piece"}},
};
const TableValidator kTable_new_piece{
  .assignment = &kAssign_new_piece,
  .tooFewInside = "new_piece requires at least 8 parameters",
  .inside = kInside_new_piece,
};

const std::string_view kParamNames_new_piece_inside[] = {
  std::string_view{"In_PointSP"},
  std::string_view{"In_InputPoint1"},
  std::string_view{"In_PointEP"},
  std::string_view{"In_InputPoint2"},
  std::string_view{"In_PieceHeightDir"},
  std::string_view{"\"In_Setup\""},
  std::string_view{"\"In_Library\""},
  std::string_view{"\"In_Code\""},
  std::string_view{"[\"In_Material\"]"},
  std::string_view{"[\"In_Prop2\"]"},
};

const std::string_view kStrictTypes_new_piece2_input_0[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_new_piece2_input_1[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_new_piece2_input_2[] = {
  std::string_view{"profile"},
};
const StrictTypeSlot kStrictSlots_new_piece2_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_new_piece2_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_new_piece2_input_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_new_piece2_input_2,
  },
};
const StrictMode kStrict_new_piece2{
  .enabled = true,
  .inputTypes = kStrictSlots_new_piece2_input,
};

const AssignmentCheck kAssign_new_piece2{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "new_piece2 requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in new_piece2",
};
const Slot kInside_new_piece2[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 inside parentheses must be a valid variable in new_piece2"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 inside parentheses must be a valid variable in new_piece2"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 inside parentheses must be a valid variable in new_piece2"}},
};
const TableValidator kTable_new_piece2{
  .assignment = &kAssign_new_piece2,
  .tooFewInside = "new_piece2 requires 3 parameters inside parentheses",
  .inside = kInside_new_piece2,
};

const std::string_view kParamNames_new_piece2_inside[] = {
  std::string_view{"In_PointSP"},
  std::string_view{"In_PointEP"},
  std::string_view{"In_Piece"},
};

const std::string_view kStrictTypes_new_sheet_input_0[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_new_sheet_input_1[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_new_sheet_input_2[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_new_sheet_input_3[] = {
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_new_sheet_input[] = {
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_new_sheet_input_0,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_new_sheet_input_1,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_new_sheet_input_2,
  },
  {
    .paramIndex = 5,
    .allowedTypes = kStrictTypes_new_sheet_input_3,
  },
};
const StrictMode kStrict_new_sheet{
  .enabled = true,
  .inputTypes = kStrictSlots_new_sheet_input,
};

const AssignmentCheck kAssign_new_sheet{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "new_sheet requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in new_sheet",
};
const Slot kInside_new_sheet[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid string in new_sheet"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string in new_sheet"}},
};
const SlotTail kInsideTail_new_sheet{.from = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .invalid = std::string_view{"Parameter {n} must be a valid variable in new_sheet"}};
const TableValidator kTable_new_sheet{
  .assignment = &kAssign_new_sheet,
  .tooFewInside = "new_sheet requires at least 2 parameters",
  .inside = kInside_new_sheet,
  .insideTail = &kInsideTail_new_sheet,
};

const std::string_view kParamNames_new_sheet_inside[] = {
  std::string_view{"\"In_Library\""},
  std::string_view{"\"In_Code\""},
  std::string_view{"[In_Point1]"},
  std::string_view{"[In_Point2]"},
  std::string_view{"[In_Point3]"},
  std::string_view{"[In_Point4]"},
};

const std::string_view kStrictTypes_new_vxgeom_after_0[] = {
  std::string_view{"string"},
};
const std::string_view kStrictTypes_new_vxgeom_after_1[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_new_vxgeom_after_2[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_new_vxgeom_after_3[] = {
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_new_vxgeom_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_new_vxgeom_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_new_vxgeom_after_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_new_vxgeom_after_2,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_new_vxgeom_after_3,
  },
};
const StrictMode kStrict_new_vxgeom{
  .enabled = true,
  .afterParamTypes = kStrictSlots_new_vxgeom_after,
};

const Slot kInside_new_vxgeom[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in new_vxgeom"}},
};
const Slot kAfter_new_vxgeom[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter after parentheses must be a valid string in new_vxgeom"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in new_vxgeom"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter after parentheses must be a valid variable in new_vxgeom"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter after parentheses must be a valid variable in new_vxgeom"}},
};
const TableValidator kTable_new_vxgeom{
  .tooFewInside = "new_vxgeom requires 1 parameter inside parentheses",
  .tooFewAfter = "new_vxgeom requires at least 3 parameters after parentheses",
  .inside = kInside_new_vxgeom,
  .after = kAfter_new_vxgeom,
};

const std::string_view kParamNames_new_vxgeom_inside[] = {
  std::string_view{"Out_Geom"},
};

const std::string_view kParamNames_new_vxgeom_after[] = {
  std::string_view{"\"In_Shape\""},
  std::string_view{"In_Point1"},
  std::string_view{"In_Point2"},
  std::string_view{"[In_Point3]"},
};

const AssignmentCheck kAssign_next_item{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "next_item requires an assignment variable",
  .invalid = "Assignment variable must be a normal variable in next_item",
};
const Slot kInside_next_item[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in next_item"}},
};
const TableValidator kTable_next_item{
  .assignment = &kAssign_next_item,
  .tooFewInside = "next_item requires 1 parameter",
  .inside = kInside_next_item,
};

const std::string_view kParamNames_next_item_inside[] = {
  std::string_view{"In_Iterator"},
};

const Slot kInside_note[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Row parameter must be a valid variable in note"}},
};
const Slot kAfter_note[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Message parameter after parentheses must be a valid string in note"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Mode parameter after parentheses must be a valid variable in note"}},
};
const TableValidator kTable_note{
  .tooFewInside = "note requires 1 parameter inside parentheses",
  .tooFewAfter = "note requires at least 1 parameter after parentheses",
  .inside = kInside_note,
  .after = kAfter_note,
};

const std::string_view kParamNames_note_inside[] = {
  std::string_view{"In_Row"},
};

const std::string_view kParamNames_note_after[] = {
  std::string_view{"\"In_Message\""},
  std::string_view{"[In_Mode]"},
};

const Slot kInside_notewinclose[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Window index parameter must be a valid variable in notewinclose"}},
};
const TableValidator kTable_notewinclose{
  .tooFewInside = "notewinclose requires 1 parameter inside parentheses",
  .inside = kInside_notewinclose,
};

const std::string_view kParamNames_notewinclose_inside[] = {
  std::string_view{"In_Index"},
};

const Slot kInside_notewinopen[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Window index parameter must be a valid variable in notewinopen"}},
};
const Slot kAfter_notewinopen[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Header parameter after parentheses must be a valid string in notewinopen"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Rows parameter after parentheses must be a valid variable in notewinopen"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Columns parameter after parentheses must be a valid variable in notewinopen"}},
};
const TableValidator kTable_notewinopen{
  .tooFewInside = "notewinopen requires 1 parameter inside parentheses",
  .tooFewAfter = "notewinopen requires 3 parameters after parentheses",
  .inside = kInside_notewinopen,
  .after = kAfter_notewinopen,
};

const std::string_view kParamNames_notewinopen_inside[] = {
  std::string_view{"In_Index"},
};

const std::string_view kParamNames_notewinopen_after[] = {
  std::string_view{"\"In_Header\""},
  std::string_view{"In_Rows"},
  std::string_view{"In_Cols"},
};

const AssignmentCheck kAssign_numeric_string{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a valid variable in numeric_string",
};
const Slot kInside_numeric_string[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid string in numeric_string"}},
};
const TableValidator kTable_numeric_string{
  .assignment = &kAssign_numeric_string,
  .tooFewInside = "numeric_string requires 1 parameter inside parentheses",
  .inside = kInside_numeric_string,
};

const std::string_view kParamNames_numeric_string_inside[] = {
  std::string_view{"\"In_String\""},
};

const std::string_view kStrictTypes_offset_vxgeom_after_0[] = {
  std::string_view{"vxgeom"},
};
const std::string_view kStrictTypes_offset_vxgeom_after_1[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_offset_vxgeom_after_2[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const std::string_view kStrictTypes_offset_vxgeom_after_3[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_offset_vxgeom_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_offset_vxgeom_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_offset_vxgeom_after_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_offset_vxgeom_after_2,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_offset_vxgeom_after_3,
  },
};
const StrictMode kStrict_offset_vxgeom{
  .enabled = true,
  .afterParamTypes = kStrictSlots_offset_vxgeom_after,
};

const Slot kInside_offset_vxgeom[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in offset_vxgeom"}},
};
const Slot kAfter_offset_vxgeom[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in offset_vxgeom"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in offset_vxgeom"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter after parentheses must be a valid variable in offset_vxgeom"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter after parentheses must be a valid variable in offset_vxgeom"}},
};
const TableValidator kTable_offset_vxgeom{
  .tooFewInside = "offset_vxgeom requires 1 parameter inside parentheses",
  .tooFewAfter = "offset_vxgeom requires 4 parameters after parentheses",
  .inside = kInside_offset_vxgeom,
  .after = kAfter_offset_vxgeom,
};

const std::string_view kParamNames_offset_vxgeom_inside[] = {
  std::string_view{"Out_Geom"},
};

const std::string_view kParamNames_offset_vxgeom_after[] = {
  std::string_view{"In_Geom"},
  std::string_view{"In_PlanePoint"},
  std::string_view{"In_PlaneNormal"},
  std::string_view{"In_Offset"},
};

const Slot kInside_open[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in open"}},
};
const Slot kAfter_open[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"First parameter after parentheses must be a valid string in open"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Second parameter after parentheses must be a valid string in open"}},
};
const TableValidator kTable_open{
  .tooFewInside = "open requires 1 parameter inside parentheses",
  .inside = kInside_open,
  .after = kAfter_open,
};

const std::string_view kParamNames_open_inside[] = {
  std::string_view{"In_FileNumber"},
};

const std::string_view kParamNames_open_after[] = {
  std::string_view{"\"In_Path\""},
  std::string_view{"[\"In_Encoding\"]"},
};

const std::string_view kStrictTypes_pnt_inside_poly_input_0[] = {
  std::string_view{"polyline"},
};
const StrictTypeSlot kStrictSlots_pnt_inside_poly_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_pnt_inside_poly_input_0,
  },
};
const StrictMode kStrict_pnt_inside_poly{
  .enabled = true,
  .inputTypes = kStrictSlots_pnt_inside_poly_input,
};

const AssignmentCheck kAssign_pnt_inside_poly{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in pnt_inside_poly",
};
const Slot kInside_pnt_inside_poly[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in pnt_inside_poly"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid variable in pnt_inside_poly"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable in pnt_inside_poly"}},
};
const TableValidator kTable_pnt_inside_poly{
  .assignment = &kAssign_pnt_inside_poly,
  .tooFewInside = "pnt_inside_poly requires 2 parameters inside parentheses",
  .inside = kInside_pnt_inside_poly,
};

const std::string_view kParamNames_pnt_inside_poly_inside[] = {
  std::string_view{"In_Polyline"},
  std::string_view{"In_Point"},
  std::string_view{"In_Dir"},
};

const std::string_view kStrictTypes_pnt_to_plane_input_0[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_pnt_to_plane_input_1[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_pnt_to_plane_input_2[] = {
  std::string_view{"pvector"},
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const std::string_view kStrictTypes_pnt_to_plane_input_3[] = {
  std::string_view{"pvector"},
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const StrictTypeSlot kStrictSlots_pnt_to_plane_input[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_pnt_to_plane_input_0,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_pnt_to_plane_input_1,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_pnt_to_plane_input_2,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_pnt_to_plane_input_3,
  },
};
const StrictMode kStrict_pnt_to_plane{
  .enabled = true,
  .inputTypes = kStrictSlots_pnt_to_plane_input,
};

const std::string_view kParamNames_pnt_to_plane_inside[] = {
  std::string_view{"Out_Point"},
  std::string_view{"In_Point"},
  std::string_view{"In_PlanePoint"},
  std::string_view{"In_PlaneNormal"},
  std::string_view{"In_Dir"},
};

const std::string_view kStrictTypes_point_to_piece_after_0[] = {
  std::string_view{"profile"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_point_to_piece_after_1[] = {
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_point_to_piece_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_point_to_piece_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_point_to_piece_after_1,
  },
};
const StrictMode kStrict_point_to_piece{
  .enabled = true,
  .afterParamTypes = kStrictSlots_point_to_piece_after,
};

const Slot kInside_point_to_piece[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in point_to_piece"}},
};
const Slot kAfter_point_to_piece[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in point_to_piece"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in point_to_piece"}},
};
const TableValidator kTable_point_to_piece{
  .tooFewInside = "point_to_piece requires 1 parameter inside parentheses",
  .tooFewAfter = "point_to_piece requires 2 parameters after parentheses",
  .inside = kInside_point_to_piece,
  .after = kAfter_point_to_piece,
};

const std::string_view kParamNames_point_to_piece_inside[] = {
  std::string_view{"Out_Point"},
};

const std::string_view kParamNames_point_to_piece_after[] = {
  std::string_view{"In_Piece"},
  std::string_view{"In_Point"},
};

const std::string_view kStrictTypes_point_to_vxgeom_after_0[] = {
  std::string_view{"vxgeom"},
};
const std::string_view kStrictTypes_point_to_vxgeom_after_1[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_point_to_vxgeom_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_point_to_vxgeom_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_point_to_vxgeom_after_1,
  },
};
const StrictMode kStrict_point_to_vxgeom{
  .enabled = true,
  .afterParamTypes = kStrictSlots_point_to_vxgeom_after,
};

const Slot kAfter_point_to_vxgeom[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in point_to_vxgeom"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in point_to_vxgeom"}},
};
const TableValidator kTable_point_to_vxgeom{
  .tooFewInside = "point_to_vxgeom requires 1 parameter inside parentheses",
  .tooFewAfter = "point_to_vxgeom requires 2 parameters after parentheses",
  .after = kAfter_point_to_vxgeom,
};

const std::string_view kParamNames_point_to_vxgeom_inside[] = {
  std::string_view{"Out_Point"},
};

const std::string_view kParamNames_point_to_vxgeom_after[] = {
  std::string_view{"In_Geom"},
  std::string_view{"In_Point"},
};

const std::string_view kStrictTypes_points_to_poly_after_0[] = {
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_points_to_poly_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_points_to_poly_after_0,
  },
};
const StrictMode kStrict_points_to_poly{
  .enabled = true,
  .afterParamTypes = kStrictSlots_points_to_poly_after,
};

const Slot kInside_points_to_poly[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in points_to_poly"}},
};
const Slot kAfter_points_to_poly[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in points_to_poly"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in points_to_poly"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter after parentheses must be a valid variable in points_to_poly"}},
};
const TableValidator kTable_points_to_poly{
  .tooFewInside = "points_to_poly requires 1 parameter inside parentheses",
  .tooFewAfter = "points_to_poly requires 3 parameters after parentheses",
  .inside = kInside_points_to_poly,
  .after = kAfter_points_to_poly,
};

const std::string_view kParamNames_points_to_poly_inside[] = {
  std::string_view{"Out_Polyline"},
};

const std::string_view kParamNames_points_to_poly_after[] = {
  std::string_view{"In_Point"},
  std::string_view{"In_NumberOfPoints"},
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_proj_to_piece_input_0[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_proj_to_piece_input_1[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_proj_to_piece_input_2[] = {
  std::string_view{"profile"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_proj_to_piece_input_3[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_proj_to_piece_input_4[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_proj_to_piece_input[] = {
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_proj_to_piece_input_0,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_proj_to_piece_input_1,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_proj_to_piece_input_2,
  },
  {
    .paramIndex = 5,
    .allowedTypes = kStrictTypes_proj_to_piece_input_3,
  },
  {
    .paramIndex = 6,
    .allowedTypes = kStrictTypes_proj_to_piece_input_4,
  },
};
const StrictMode kStrict_proj_to_piece{
  .enabled = true,
  .inputTypes = kStrictSlots_proj_to_piece_input,
};

const AssignmentCheck kAssign_proj_to_piece{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in proj_to_piece",
};
const Slot kInside_proj_to_piece[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 must be a valid variable in proj_to_piece"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 must be a valid variable in proj_to_piece"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 must be a valid variable in proj_to_piece"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 4 must be a valid variable in proj_to_piece"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 5 must be a valid variable in proj_to_piece"}},
  {.index = 5, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 6 must be a valid variable in proj_to_piece"}},
  {.index = 6, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 7 must be a valid variable in proj_to_piece"}},
};
const TableValidator kTable_proj_to_piece{
  .assignment = &kAssign_proj_to_piece,
  .tooFewInside = "proj_to_piece requires 7 parameters",
  .inside = kInside_proj_to_piece,
};

const std::string_view kParamNames_proj_to_piece_inside[] = {
  std::string_view{"Out_Point"},
  std::string_view{"Out_Normal"},
  std::string_view{"In_Point"},
  std::string_view{"In_Dir"},
  std::string_view{"In_Piece"},
  std::string_view{"[In_Offset]"},
  std::string_view{"[In_Mode]"},
};

const std::string_view kStrictTypes_proj_vxgeom_after_0[] = {
  std::string_view{"vxgeom"},
};
const std::string_view kStrictTypes_proj_vxgeom_after_1[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_proj_vxgeom_after_2[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_proj_vxgeom_after_3[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_proj_vxgeom_after_4[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_proj_vxgeom_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_proj_vxgeom_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_proj_vxgeom_after_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_proj_vxgeom_after_2,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_proj_vxgeom_after_3,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_proj_vxgeom_after_4,
  },
};
const StrictMode kStrict_proj_vxgeom{
  .enabled = true,
  .afterParamTypes = kStrictSlots_proj_vxgeom_after,
};

const Slot kInside_proj_vxgeom[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in proj_vxgeom"}},
};
const Slot kAfter_proj_vxgeom[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in proj_vxgeom"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in proj_vxgeom"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter after parentheses must be a valid variable in proj_vxgeom"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter after parentheses must be a valid variable in proj_vxgeom"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fifth parameter after parentheses must be a valid variable in proj_vxgeom"}},
};
const TableValidator kTable_proj_vxgeom{
  .tooFewInside = "proj_vxgeom requires 1 parameter inside parentheses",
  .tooFewAfter = "proj_vxgeom requires 5 parameters after parentheses",
  .inside = kInside_proj_vxgeom,
  .after = kAfter_proj_vxgeom,
};

const std::string_view kParamNames_proj_vxgeom_inside[] = {
  std::string_view{"Out_Geom"},
};

const std::string_view kParamNames_proj_vxgeom_after[] = {
  std::string_view{"In_Geom"},
  std::string_view{"In_A"},
  std::string_view{"In_B"},
  std::string_view{"In_C"},
  std::string_view{"In_D"},
};

const std::string_view kStrictTypes_proj_vxgeom_dir_after_0[] = {
  std::string_view{"vxgeom"},
};
const std::string_view kStrictTypes_proj_vxgeom_dir_after_1[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_proj_vxgeom_dir_after_2[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const std::string_view kStrictTypes_proj_vxgeom_dir_after_3[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const StrictTypeSlot kStrictSlots_proj_vxgeom_dir_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_proj_vxgeom_dir_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_proj_vxgeom_dir_after_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_proj_vxgeom_dir_after_2,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_proj_vxgeom_dir_after_3,
  },
};
const StrictMode kStrict_proj_vxgeom_dir{
  .enabled = true,
  .afterParamTypes = kStrictSlots_proj_vxgeom_dir_after,
};

const Slot kInside_proj_vxgeom_dir[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Output geometry parameter must be a valid variable in proj_vxgeom_dir"}},
};
const Slot kAfter_proj_vxgeom_dir[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Geometry parameter after parentheses must be a valid variable in proj_vxgeom_dir"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Plane point parameter after parentheses must be a valid variable in proj_vxgeom_dir"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Plane normal parameter after parentheses must be a valid variable in proj_vxgeom_dir"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Direction parameter after parentheses must be a valid variable in proj_vxgeom_dir"}},
};
const TableValidator kTable_proj_vxgeom_dir{
  .tooFewInside = "proj_vxgeom_dir requires 1 parameter inside parentheses",
  .tooFewAfter = "proj_vxgeom_dir requires 4 parameters after parentheses",
  .inside = kInside_proj_vxgeom_dir,
  .after = kAfter_proj_vxgeom_dir,
};

const std::string_view kParamNames_proj_vxgeom_dir_inside[] = {
  std::string_view{"Out_Geom"},
};

const std::string_view kParamNames_proj_vxgeom_dir_after[] = {
  std::string_view{"In_Geom"},
  std::string_view{"In_PlanePoint"},
  std::string_view{"In_PlaneNormal"},
  std::string_view{"In_Dir"},
};

const std::string_view kStrictTypes_randomnumber_input_0[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_randomnumber_input_1[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_randomnumber_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_randomnumber_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_randomnumber_input_1,
  },
};
const StrictMode kStrict_randomnumber{
  .enabled = true,
  .inputTypes = kStrictSlots_randomnumber_input,
};

const AssignmentCheck kAssign_randomnumber{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "randomnumber requires an assignment variable",
  .invalid = "Invalid assignment variable in randomnumber",
};
const Slot kInside_randomnumber[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Lowest parameter must be a valid variable in randomnumber"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Highest parameter must be a valid variable in randomnumber"}},
};
const TableValidator kTable_randomnumber{
  .assignment = &kAssign_randomnumber,
  .tooFewInside = "randomnumber requires 2 parameters inside parentheses",
  .inside = kInside_randomnumber,
};

const std::string_view kParamNames_randomnumber_inside[] = {
  std::string_view{"In_Lowest"},
  std::string_view{"In_Highest"},
};

const AssignmentCheck kAssign_read{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "read requires an assignment variable",
  .invalid = "Assignment variable must be a string variable in read",
};
const Slot kInside_read[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in read"}},
};
const TableValidator kTable_read{
  .assignment = &kAssign_read,
  .tooFewInside = "read requires 1 parameter inside parentheses",
  .inside = kInside_read,
};

const std::string_view kParamNames_read_inside[] = {
  std::string_view{"In_FileNumber"},
};

const AssignmentCheck kAssign_replace{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "replace requires an assignment variable",
  .invalid = "Assignment variable must be a valid string variable in replace",
};
const Slot kInside_replace[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid string in replace"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in replace"}},
  {.index = 2, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::AnyVariable, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid variable or string expression in replace"}},
};
const TableValidator kTable_replace{
  .assignment = &kAssign_replace,
  .tooFewInside = "replace requires 3 parameters inside parentheses",
  .inside = kInside_replace,
};

const std::string_view kParamNames_replace_inside[] = {
  std::string_view{"\"In_String\""},
  std::string_view{"\"In_Seek\""},
  std::string_view{"\"In_Repl\""},
};

const AssignmentCheck kAssign_run_open{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "run_open requires an assignment variable",
  .invalid = "Invalid assignment variable in run_open",
};
const Slot kInside_run_open[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"File parameter must be a valid string in run_open"}},
};
const TableValidator kTable_run_open{
  .assignment = &kAssign_run_open,
  .tooFewInside = "run_open requires 1 parameter inside parentheses",
  .inside = kInside_run_open,
};

const std::string_view kParamNames_run_open_inside[] = {
  std::string_view{"\"In_FilePath\""},
};

const std::string_view kStrictTypes_section_to_poly_after_0[] = {
  std::string_view{"profile"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_section_to_poly_after_1[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_section_to_poly_after_2[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const std::string_view kStrictTypes_section_to_poly_after_3[] = {
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_section_to_poly_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_section_to_poly_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_section_to_poly_after_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_section_to_poly_after_2,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_section_to_poly_after_3,
  },
};
const StrictMode kStrict_section_to_poly{
  .enabled = true,
  .afterParamTypes = kStrictSlots_section_to_poly_after,
};

const Slot kAfter_section_to_poly[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in section_to_poly"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in section_to_poly"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter after parentheses must be a valid variable in section_to_poly"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter after parentheses must be a valid variable in section_to_poly"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fifth parameter after parentheses must be a valid variable in section_to_poly"}},
};
const TableValidator kTable_section_to_poly{
  .tooFewInside = "section_to_poly requires exactly 1 parameter inside parentheses",
  .tooManyInside = "section_to_poly requires exactly 1 parameter inside parentheses",
  .after = kAfter_section_to_poly,
};

const std::string_view kParamNames_section_to_poly_inside[] = {
  std::string_view{"Out_Polyline"},
};

const std::string_view kParamNames_section_to_poly_after[] = {
  std::string_view{"In_Piece"},
  std::string_view{"In_Point"},
  std::string_view{"In_Dir"},
  std::string_view{"In_Mode"},
  std::string_view{"input optional position vector"},
};

const Slot kAfter_set[] = {
  {.index = 0, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::AnyVariable, .required = true, .invalid = std::string_view{"First parameter must be a valid variable or string in set"}},
  {.index = 1, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::AnyVariable, .required = true, .invalid = std::string_view{"Second parameter must be a valid variable or string in set"}},
};
const TableValidator kTable_set{
  .tooFewAfter = "set requires 2 parameters",
  .after = kAfter_set,
};

const std::string_view kParamNames_set_after[] = {
  std::string_view{"\"In_ParamName\""},
  std::string_view{"In_Value"},
};

const std::string_view kStrictTypes_set_base_label_input_0[] = {
  std::string_view{"macro"},
  std::string_view{"array"},
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"profileend"},
  std::string_view{"selemobj"},
};
const StrictTypeSlot kStrictSlots_set_base_label_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_base_label_input_0,
  },
};
const StrictMode kStrict_set_base_label{
  .enabled = true,
  .inputTypes = kStrictSlots_set_base_label_input,
};

const Slot kInside_set_base_label[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in set_base_label"}},
};
const Slot kAfter_set_base_label[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter after parentheses must be a valid string in set_base_label"}},
};
const TableValidator kTable_set_base_label{
  .tooFewInside = "set_base_label requires 1 parameter inside parentheses",
  .tooFewAfter = "set_base_label requires 1 parameter after parentheses",
  .inside = kInside_set_base_label,
  .after = kAfter_set_base_label,
};

const std::string_view kParamNames_set_base_label_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kParamNames_set_base_label_after[] = {
  std::string_view{"\"In_PrefixString\""},
};

const std::string_view kStrictTypes_set_djmember_input_0[] = {
  std::string_view{"joint"},
};
const StrictTypeSlot kStrictSlots_set_djmember_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_djmember_input_0,
  },
};
const std::string_view kStrictTypes_set_djmember_after_0[] = {
  std::string_view{"macro"},
  std::string_view{"selemobj"},
  std::string_view{"array"},
  std::string_view{"wall"},
  std::string_view{"edge"},
  std::string_view{"sheet"},
  std::string_view{"profile"},
  std::string_view{"slope"},
  std::string_view{"area"},
  std::string_view{"profileend"},
};
const StrictTypeSlot kStrictSlots_set_djmember_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_djmember_after_0,
  },
};
const StrictMode kStrict_set_djmember{
  .enabled = true,
  .inputTypes = kStrictSlots_set_djmember_input,
  .afterParamTypes = kStrictSlots_set_djmember_after,
};

const Slot kInside_set_djmember[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in set_djmember"}},
};
const Slot kAfter_set_djmember[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in set_djmember"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid string in set_djmember"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter after parentheses must be a valid variable in set_djmember"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Fourth parameter after parentheses must be a valid variable in set_djmember"}},
};
const TableValidator kTable_set_djmember{
  .tooFewInside = "set_djmember requires 1 parameter inside parentheses",
  .tooFewAfter = "set_djmember requires at least 2 parameters after parentheses",
  .inside = kInside_set_djmember,
  .after = kAfter_set_djmember,
};

const std::string_view kParamNames_set_djmember_inside[] = {
  std::string_view{"In_Joint"},
};

const std::string_view kParamNames_set_djmember_after[] = {
  std::string_view{"In_Object"},
  std::string_view{"\"In_Role\""},
  std::string_view{"[In_Mode]"},
};

const std::string_view kStrictTypes_set_djparam_input_0[] = {
  std::string_view{"joint"},
};
const StrictTypeSlot kStrictSlots_set_djparam_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_djparam_input_0,
  },
};
const StrictMode kStrict_set_djparam{
  .enabled = true,
  .inputTypes = kStrictSlots_set_djparam_input,
};

const CleanupSlot kCleanupSlots_set_djparam[] = {
  {.quote = QuoteRule::Never},
  {.quote = QuoteRule::BareNumericLiteral},
};
const CleanupRules kCleanup_set_djparam{
  .afterParams = kCleanupSlots_set_djparam,
};

const Slot kInside_set_djparam[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in set_djparam"}},
};
const Slot kAfter_set_djparam[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid string in set_djparam"}},
  {.index = 1, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::NormalVariable, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable or string in set_djparam"}, .noMath = true},
};
const TableValidator kTable_set_djparam{
  .tooFewInside = "set_djparam requires 1 parameter inside parentheses",
  .tooFewAfter = "set_djparam requires 2 parameters after parentheses",
  .inside = kInside_set_djparam,
  .after = kAfter_set_djparam,
};

const std::string_view kParamNames_set_djparam_inside[] = {
  std::string_view{"In_Joint"},
};

const std::string_view kParamNames_set_djparam_after[] = {
  std::string_view{"\"In_Param\""},
  std::string_view{"In_Value"},
};

const std::string_view kStrictTypes_set_edge_shape_input_0[] = {
  std::string_view{"edge"},
};
const std::string_view kStrictTypes_set_edge_shape_input_1[] = {
  std::string_view{"vxgeom"},
};
const std::string_view kStrictTypes_set_edge_shape_input_2[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_set_edge_shape_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_edge_shape_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_set_edge_shape_input_1,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_set_edge_shape_input_2,
  },
};
const StrictMode kStrict_set_edge_shape{
  .enabled = true,
  .inputTypes = kStrictSlots_set_edge_shape_input,
};

const AssignmentCheck kAssign_set_edge_shape{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "set_edge_shape requires an assignment variable",
  .invalid = "Invalid assignment variable in set_edge_shape",
};
const Slot kInside_set_edge_shape[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Edge parameter must be a valid variable in set_edge_shape"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Geometry parameter must be a valid variable in set_edge_shape"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Mode parameter must be a valid string in set_edge_shape"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Angle parameter must be a valid variable in set_edge_shape"}},
};
const TableValidator kTable_set_edge_shape{
  .assignment = &kAssign_set_edge_shape,
  .tooFewInside = "set_edge_shape requires at least 3 parameters inside parentheses",
  .inside = kInside_set_edge_shape,
};

const std::string_view kParamNames_set_edge_shape_inside[] = {
  std::string_view{"In_Edge"},
  std::string_view{"In_Geom"},
  std::string_view{"\"In_Mode\""},
  std::string_view{"In_Angle"},
};

const std::string_view kStrictTypes_set_joint_param_input_0[] = {
  std::string_view{"joint"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_set_joint_param_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_joint_param_input_0,
  },
};
const StrictMode kStrict_set_joint_param{
  .enabled = true,
  .inputTypes = kStrictSlots_set_joint_param_input,
};

const CleanupSlot kCleanupSlots_set_joint_param[] = {
  {.quote = QuoteRule::Never},
  {.quote = QuoteRule::BareNumericLiteral},
};
const CleanupRules kCleanup_set_joint_param{
  .afterParams = kCleanupSlots_set_joint_param,
};

const Slot kInside_set_joint_param[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in set_joint_param"}},
};
const Slot kAfter_set_joint_param[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid string in set_joint_param"}},
  {.index = 1, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::NormalVariable, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid string or value in set_joint_param"}, .noMath = true},
};
const TableValidator kTable_set_joint_param{
  .tooFewInside = "set_joint_param requires 1 parameter inside parentheses",
  .tooFewAfter = "set_joint_param requires 2 parameters after parentheses",
  .inside = kInside_set_joint_param,
  .after = kAfter_set_joint_param,
};

const std::string_view kParamNames_set_joint_param_inside[] = {
  std::string_view{"In_Joint"},
};

const std::string_view kParamNames_set_joint_param_after[] = {
  std::string_view{"\"In_Param\""},
  std::string_view{"In_Value"},
};

const std::string_view kStrictTypes_set_joint_punch_input_0[] = {
  std::string_view{"joint"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_set_joint_punch_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_joint_punch_input_0,
  },
};
const StrictMode kStrict_set_joint_punch{
  .enabled = true,
  .inputTypes = kStrictSlots_set_joint_punch_input,
};

const Slot kInside_set_joint_punch[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in set_joint_punch"}},
};
const Slot kAfter_set_joint_punch[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 after parentheses must be a valid variable in set_joint_punch"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 after parentheses must be a valid variable in set_joint_punch"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 after parentheses must be a valid variable in set_joint_punch"}},
};
const TableValidator kTable_set_joint_punch{
  .tooFewInside = "set_joint_punch requires 1 parameter inside parentheses",
  .tooFewAfter = "set_joint_punch requires 3 parameters after parentheses",
  .inside = kInside_set_joint_punch,
  .after = kAfter_set_joint_punch,
};

const std::string_view kParamNames_set_joint_punch_inside[] = {
  std::string_view{"In_Joint"},
};

const std::string_view kParamNames_set_joint_punch_after[] = {
  std::string_view{"In_Dx"},
  std::string_view{"In_Dy"},
  std::string_view{"In_SearchZ"},
};

const std::string_view kStrictTypes_set_macro_form_input_0[] = {
  std::string_view{"macro"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_set_macro_form_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_macro_form_input_0,
  },
};
const StrictMode kStrict_set_macro_form{
  .enabled = true,
  .inputTypes = kStrictSlots_set_macro_form_input,
};

const Slot kInside_set_macro_form[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in set_macro_form"}},
};
const Slot kAfter_set_macro_form[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid string in set_macro_form"}},
};
const TableValidator kTable_set_macro_form{
  .tooFewInside = "set_macro_form requires 1 parameter inside parentheses",
  .tooFewAfter = "set_macro_form requires 1 parameter outside parentheses",
  .inside = kInside_set_macro_form,
  .after = kAfter_set_macro_form,
};

const std::string_view kParamNames_set_macro_form_inside[] = {
  std::string_view{"In_Macro"},
};

const std::string_view kParamNames_set_macro_form_after[] = {
  std::string_view{"\"In_FormName\""},
};

const std::string_view kStrictTypes_set_macro_param_input_0[] = {
  std::string_view{"macro"},
};
const StrictTypeSlot kStrictSlots_set_macro_param_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_macro_param_input_0,
  },
};
const StrictMode kStrict_set_macro_param{
  .enabled = true,
  .inputTypes = kStrictSlots_set_macro_param_input,
};

const Slot kInside_set_macro_param[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in set_macro_param"}},
};
const Slot kAfter_set_macro_param[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid string in set_macro_param"}},
  {.index = 1, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::NormalVariable, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid string or value in set_macro_param"}, .noMath = true},
};
const TableValidator kTable_set_macro_param{
  .tooFewInside = "set_macro_param requires 1 parameter inside parentheses",
  .tooFewAfter = "set_macro_param requires at least 2 parameters after parentheses",
  .inside = kInside_set_macro_param,
  .after = kAfter_set_macro_param,
};

const std::string_view kParamNames_set_macro_param_inside[] = {
  std::string_view{"In_Macro"},
};

const std::string_view kParamNames_set_macro_param_after[] = {
  std::string_view{"\"In_Param\""},
  std::string_view{"In_Value"},
  std::string_view{"[In_Mode]"},
};

const CleanupSlot kCleanupSlots_set_obj_param[] = {
  {.quote = QuoteRule::Never},
  {.quote = QuoteRule::BareNumericLiteral},
  {.quote = QuoteRule::Never},
  {.quote = QuoteRule::Never},
};
const CleanupRules kCleanup_set_obj_param{
  .afterParams = kCleanupSlots_set_obj_param,
};

const Slot kInside_set_obj_param[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Object parameter must be a valid variable in set_obj_param"}},
};
const Slot kAfter_set_obj_param[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter name must be a valid string in set_obj_param"}},
  {.index = 1, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::NormalVariable, .required = true, .invalid = std::string_view{"Parameter value must be a valid string or variable in set_obj_param"}, .noMath = true},
  {.index = 2, .kind = SlotKind::DigitLiteralOrVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Mode parameter must be a number or variable in set_obj_param"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Obj2 parameter must be a valid variable in set_obj_param"}},
};
const TableValidator kTable_set_obj_param{
  .tooFewAfter = "set_obj_param requires at least 2 parameters after parentheses",
  .inside = kInside_set_obj_param,
  .after = kAfter_set_obj_param,
};

const std::string_view kParamNames_set_obj_param_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kParamNames_set_obj_param_after[] = {
  std::string_view{"\"In_Param\""},
  std::string_view{"In_Value"},
  std::string_view{"[In_Mode]"},
  std::string_view{"[In_Object2]"},
};

const std::string_view kStrictTypes_set_origin_pos_input_0[] = {
  std::string_view{"macro"},
  std::string_view{"selemobj"},
  std::string_view{"array"},
  std::string_view{"wall"},
  std::string_view{"edge"},
  std::string_view{"sheet"},
  std::string_view{"profile"},
  std::string_view{"slope"},
  std::string_view{"profileend"},
  std::string_view{"joint"},
};
const std::string_view kStrictTypes_set_origin_pos_input_1[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_set_origin_pos_input_2[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const std::string_view kStrictTypes_set_origin_pos_input_3[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const std::string_view kStrictTypes_set_origin_pos_input_4[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const StrictTypeSlot kStrictSlots_set_origin_pos_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_origin_pos_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_set_origin_pos_input_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_set_origin_pos_input_2,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_set_origin_pos_input_3,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_set_origin_pos_input_4,
  },
};
const StrictMode kStrict_set_origin_pos{
  .enabled = true,
  .inputTypes = kStrictSlots_set_origin_pos_input,
};

const Slot kInside_set_origin_pos[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in set_origin_pos"}},
};
const Slot kAfter_set_origin_pos[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 after parentheses must be a valid variable in set_origin_pos"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 after parentheses must be a valid variable in set_origin_pos"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 after parentheses must be a valid variable in set_origin_pos"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 4 after parentheses must be a valid variable in set_origin_pos"}},
};
const TableValidator kTable_set_origin_pos{
  .tooFewInside = "set_origin_pos requires 1 parameter inside parentheses",
  .tooFewAfter = "set_origin_pos requires 4 parameters after parentheses",
  .inside = kInside_set_origin_pos,
  .after = kAfter_set_origin_pos,
};

const std::string_view kParamNames_set_origin_pos_inside[] = {
  std::string_view{"In_Object"},
  std::string_view{"input position vector 1"},
  std::string_view{"input direction vector 1"},
  std::string_view{"input direction vector 2"},
  std::string_view{"input direction vector 3"},
};

const std::string_view kParamNames_set_origin_pos_after[] = {
  std::string_view{"In_Point"},
  std::string_view{"In_X"},
  std::string_view{"In_Y"},
  std::string_view{"In_Z"},
};

const std::string_view kStrictTypes_set_piece_inst_input_0[] = {
  std::string_view{"profile"},
};
const StrictTypeSlot kStrictSlots_set_piece_inst_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_piece_inst_input_0,
  },
};
const StrictMode kStrict_set_piece_inst{
  .enabled = true,
  .inputTypes = kStrictSlots_set_piece_inst_input,
};

const Slot kInside_set_piece_inst[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Piece parameter must be a valid variable in set_piece_inst"}},
};
const Slot kAfter_set_piece_inst[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Property parameter after parentheses must be a valid string in set_piece_inst"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Value parameter after parentheses must be a valid string in set_piece_inst"}},
};
const TableValidator kTable_set_piece_inst{
  .tooFewInside = "set_piece_inst requires 1 parameter inside parentheses",
  .tooFewAfter = "set_piece_inst requires 2 parameters after parentheses",
  .inside = kInside_set_piece_inst,
  .after = kAfter_set_piece_inst,
};

const std::string_view kParamNames_set_piece_inst_inside[] = {
  std::string_view{"In_Piece"},
};

const std::string_view kParamNames_set_piece_inst_after[] = {
  std::string_view{"\"In_Prop\""},
  std::string_view{"In_Value"},
};

const std::string_view kStrictTypes_set_piece_pos_input_0[] = {
  std::string_view{"profile"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_set_piece_pos_input_1[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_set_piece_pos_input_2[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_set_piece_pos_input_3[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const StrictTypeSlot kStrictSlots_set_piece_pos_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_piece_pos_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_set_piece_pos_input_1,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_set_piece_pos_input_2,
  },
  {
    .paramIndex = 5,
    .allowedTypes = kStrictTypes_set_piece_pos_input_3,
  },
};
const StrictMode kStrict_set_piece_pos{
  .enabled = true,
  .inputTypes = kStrictSlots_set_piece_pos_input,
};

const AssignmentCheck kAssign_set_piece_pos{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in set_piece_pos",
};
const Slot kInside_set_piece_pos[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 must be a valid variable in set_piece_pos"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 must be a valid variable in set_piece_pos"}},
  {.index = 2, .kind = SlotKind::AnyVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 must be a valid variable in set_piece_pos"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 4 must be a valid variable in set_piece_pos"}},
  {.index = 4, .kind = SlotKind::AnyVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 5 must be a valid variable in set_piece_pos"}},
  {.index = 5, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 6 must be a valid variable in set_piece_pos"}},
};
const TableValidator kTable_set_piece_pos{
  .assignment = &kAssign_set_piece_pos,
  .tooFewInside = "set_piece_pos requires 6 parameters",
  .inside = kInside_set_piece_pos,
};

const std::string_view kParamNames_set_piece_pos_inside[] = {
  std::string_view{"In_Piece"},
  std::string_view{"In_PointSP"},
  std::string_view{"In_InputPoint1"},
  std::string_view{"In_PointEP"},
  std::string_view{"In_InputPoint2"},
  std::string_view{"In_PieceHeightDir"},
};

const std::string_view kStrictTypes_set_piece_sect_input_0[] = {
  std::string_view{"profile"},
};
const StrictTypeSlot kStrictSlots_set_piece_sect_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_piece_sect_input_0,
  },
};
const StrictMode kStrict_set_piece_sect{
  .enabled = true,
  .inputTypes = kStrictSlots_set_piece_sect_input,
};

const Slot kInside_set_piece_sect[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in set_piece_sect"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter inside parentheses must be a valid string in set_piece_sect"}},
  {.index = 2, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter inside parentheses must be a valid string in set_piece_sect"}},
};
const SlotTail kInsideTail_set_piece_sect{.from = 3, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .invalid = std::string_view{"Parameter {n} inside parentheses must be a valid string in set_piece_sect"}};
const TableValidator kTable_set_piece_sect{
  .tooFewInside = "set_piece_sect requires at least 3 parameters inside parentheses",
  .tooManyInside = "set_piece_sect requires at most 6 parameters inside parentheses",
  .inside = kInside_set_piece_sect,
  .insideTail = &kInsideTail_set_piece_sect,
};

const std::string_view kParamNames_set_piece_sect_inside[] = {
  std::string_view{"In_Piece"},
  std::string_view{"In_Library"},
  std::string_view{"In_Code"},
  std::string_view{"In_Wdt"},
  std::string_view{"In_Hgt"},
  std::string_view{"In_Mat"},
};

const std::string_view kStrictTypes_set_piece_set_input_0[] = {
  std::string_view{"profile"},
};
const StrictTypeSlot kStrictSlots_set_piece_set_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_piece_set_input_0,
  },
};
const StrictMode kStrict_set_piece_set{
  .enabled = true,
  .inputTypes = kStrictSlots_set_piece_set_input,
};

const Slot kInside_set_piece_set[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in set_piece_set"}},
};
const Slot kAfter_set_piece_set[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter after parentheses must be a valid variable in set_piece_set"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in set_piece_set"}},
};
const TableValidator kTable_set_piece_set{
  .tooFewInside = "set_piece_set requires 1 parameter inside parentheses",
  .tooFewAfter = "set_piece_set requires at least 1 parameter after parentheses",
  .inside = kInside_set_piece_set,
  .after = kAfter_set_piece_set,
};

const std::string_view kParamNames_set_piece_set_inside[] = {
  std::string_view{"In_Piece"},
};

const std::string_view kParamNames_set_piece_set_after[] = {
  std::string_view{"In_SetName"},
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_set_pnt_param_input_0[] = {
  std::string_view{"macro"},
  std::string_view{"array"},
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"edge"},
  std::string_view{"selemobj"},
  std::string_view{"area"},
  std::string_view{"slope"},
  std::string_view{"wall"},
  std::string_view{"joint"},
};
const StrictTypeSlot kStrictSlots_set_pnt_param_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_pnt_param_input_0,
  },
};
const std::string_view kStrictTypes_set_pnt_param_after_0[] = {
  std::string_view{"pvector"},
  std::string_view{"nvector"},
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
};
const StrictTypeSlot kStrictSlots_set_pnt_param_after[] = {
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_set_pnt_param_after_0,
  },
};
const StrictMode kStrict_set_pnt_param{
  .enabled = true,
  .inputTypes = kStrictSlots_set_pnt_param_input,
  .afterParamTypes = kStrictSlots_set_pnt_param_after,
};

const Slot kInside_set_pnt_param[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in set_pnt_param"}},
};
const Slot kAfter_set_pnt_param[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter outside parentheses must be a valid string in set_pnt_param"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter outside parentheses must be a valid variable in set_pnt_param"}, .noMath = true},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Third parameter outside parentheses must be a valid variable in set_pnt_param"}, .noMath = true},
};
const TableValidator kTable_set_pnt_param{
  .tooFewInside = "set_pnt_param requires 1 parameter inside parentheses",
  .tooFewAfter = "set_pnt_param requires at least 2 parameters outside parentheses",
  .inside = kInside_set_pnt_param,
  .after = kAfter_set_pnt_param,
};

const std::string_view kParamNames_set_pnt_param_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kParamNames_set_pnt_param_after[] = {
  std::string_view{"\"In_PointName\""},
  std::string_view{"In_Point"},
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_set_poly_pleq_input_0[] = {
  std::string_view{"polyline"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_set_poly_pleq_input_1[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_set_poly_pleq_input_2[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const StrictTypeSlot kStrictSlots_set_poly_pleq_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_poly_pleq_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_set_poly_pleq_input_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_set_poly_pleq_input_2,
  },
};
const StrictMode kStrict_set_poly_pleq{
  .enabled = true,
  .inputTypes = kStrictSlots_set_poly_pleq_input,
};

const Slot kAfter_set_poly_pleq[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in set_poly_pleq"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in set_poly_pleq"}},
};
const TableValidator kTable_set_poly_pleq{
  .tooFewInside = "set_poly_pleq requires exactly 1 parameter inside parentheses",
  .tooManyInside = "set_poly_pleq requires exactly 1 parameter inside parentheses",
  .after = kAfter_set_poly_pleq,
};

const std::string_view kParamNames_set_poly_pleq_inside[] = {
  std::string_view{"In_Polyline"},
  std::string_view{"input position vector"},
  std::string_view{"input direction vector"},
};

const std::string_view kParamNames_set_poly_pleq_after[] = {
  std::string_view{"In_PlanePoint"},
  std::string_view{"In_PlaneNormal"},
};

const std::string_view kStrictTypes_set_regenerable_input_0[] = {
  std::string_view{"profile"},
  std::string_view{"sheet"},
};
const StrictTypeSlot kStrictSlots_set_regenerable_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_regenerable_input_0,
  },
};
const std::string_view kStrictTypes_set_regenerable_after_0[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_set_regenerable_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_regenerable_after_0,
  },
};
const StrictMode kStrict_set_regenerable{
  .enabled = true,
  .inputTypes = kStrictSlots_set_regenerable_input,
  .afterParamTypes = kStrictSlots_set_regenerable_after,
};

const Slot kInside_set_regenerable[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in set_regenerable"}},
};
const Slot kAfter_set_regenerable[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter outside parentheses must be a valid variable in set_regenerable"}},
};
const TableValidator kTable_set_regenerable{
  .tooFewInside = "set_regenerable requires 1 parameter inside parentheses",
  .tooFewAfter = "set_regenerable requires 1 parameter outside parentheses",
  .inside = kInside_set_regenerable,
  .after = kAfter_set_regenerable,
};

const std::string_view kParamNames_set_regenerable_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kParamNames_set_regenerable_after[] = {
  std::string_view{"In_Mode"},
};

const std::string_view kStrictTypes_set_same_tlink_input_0[] = {
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"area"},
  std::string_view{"macro"},
  std::string_view{"wall"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_set_same_tlink_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_same_tlink_input_0,
  },
};
const std::string_view kStrictTypes_set_same_tlink_after_0[] = {
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"area"},
  std::string_view{"macro"},
  std::string_view{"wall"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_set_same_tlink_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_same_tlink_after_0,
  },
};
const StrictMode kStrict_set_same_tlink{
  .enabled = true,
  .inputTypes = kStrictSlots_set_same_tlink_input,
  .afterParamTypes = kStrictSlots_set_same_tlink_after,
};

const Slot kInside_set_same_tlink[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in set_same_tlink"}},
};
const Slot kAfter_set_same_tlink[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in set_same_tlink"}},
};
const TableValidator kTable_set_same_tlink{
  .tooFewInside = "set_same_tlink requires 1 parameter inside parentheses",
  .tooFewAfter = "set_same_tlink requires 1 parameter after parentheses",
  .inside = kInside_set_same_tlink,
  .after = kAfter_set_same_tlink,
};

const std::string_view kParamNames_set_same_tlink_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kParamNames_set_same_tlink_after[] = {
  std::string_view{"In_RefObject"},
};

const std::string_view kStrictTypes_set_same_visib_input_0[] = {
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"area"},
  std::string_view{"macro"},
  std::string_view{"wall"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_set_same_visib_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_same_visib_input_0,
  },
};
const std::string_view kStrictTypes_set_same_visib_after_0[] = {
  std::string_view{"profile"},
  std::string_view{"sheet"},
  std::string_view{"area"},
  std::string_view{"macro"},
  std::string_view{"wall"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_set_same_visib_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_same_visib_after_0,
  },
};
const StrictMode kStrict_set_same_visib{
  .enabled = true,
  .inputTypes = kStrictSlots_set_same_visib_input,
  .afterParamTypes = kStrictSlots_set_same_visib_after,
};

const Slot kInside_set_same_visib[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in set_same_visib"}},
};
const Slot kAfter_set_same_visib[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in set_same_visib"}},
};
const TableValidator kTable_set_same_visib{
  .tooFewInside = "set_same_tlink requires 1 parameter inside parentheses",
  .tooFewAfter = "set_same_tlink requires 1 parameter after parentheses",
  .inside = kInside_set_same_visib,
  .after = kAfter_set_same_visib,
};

const std::string_view kParamNames_set_same_visib_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kParamNames_set_same_visib_after[] = {
  std::string_view{"In_RefObject"},
};

const std::string_view kStrictTypes_set_sheet_shape_input_0[] = {
  std::string_view{"sheet"},
};
const std::string_view kStrictTypes_set_sheet_shape_input_1[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_set_sheet_shape_input_2[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_set_sheet_shape_input_3[] = {
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_set_sheet_shape_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_sheet_shape_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_set_sheet_shape_input_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_set_sheet_shape_input_2,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_set_sheet_shape_input_3,
  },
};
const StrictMode kStrict_set_sheet_shape{
  .enabled = true,
  .inputTypes = kStrictSlots_set_sheet_shape_input,
};

const Slot kInside_set_sheet_shape[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter inside parentheses must be a valid variable in set_sheet_shape"}},
};
const SlotTail kAfterTail_set_sheet_shape{.from = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .invalid = std::string_view{"Parameter {n} outside parentheses must be a valid variable in set_sheet_shape"}};
const TableValidator kTable_set_sheet_shape{
  .tooFewInside = "set_sheet_shape requires 1 parameter inside parentheses",
  .tooFewAfter = "set_sheet_shape requires 3 parameters outside parentheses",
  .inside = kInside_set_sheet_shape,
  .afterTail = &kAfterTail_set_sheet_shape,
};

const std::string_view kParamNames_set_sheet_shape_inside[] = {
  std::string_view{"In_Sheet"},
  std::string_view{"input position vector"},
  std::string_view{"input vector 2"},
  std::string_view{"input vector 3"},
};

const std::string_view kParamNames_set_sheet_shape_after[] = {
  std::string_view{"In_Point1"},
  std::string_view{"In_Point2"},
  std::string_view{"In_Point*"},
};

const std::string_view kStrictTypes_set_visibility_input_0[] = {
  std::string_view{"macro"},
  std::string_view{"array"},
  std::string_view{"wall"},
  std::string_view{"sheet"},
  std::string_view{"profile"},
  std::string_view{"profileend"},
};
const StrictTypeSlot kStrictSlots_set_visibility_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_set_visibility_input_0,
  },
};
const StrictMode kStrict_set_visibility{
  .enabled = true,
  .inputTypes = kStrictSlots_set_visibility_input,
};

const Slot kInside_set_visibility[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in set_visibility"}},
};
const Slot kAfter_set_visibility[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid string in set_visibility"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in set_visibility"}},
};
const TableValidator kTable_set_visibility{
  .tooFewInside = "set_visibility requires 1 parameter inside parentheses",
  .tooFewAfter = "set_visibility requires 2 parameters after parentheses",
  .inside = kInside_set_visibility,
  .after = kAfter_set_visibility,
};

const std::string_view kParamNames_set_visibility_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kParamNames_set_visibility_after[] = {
  std::string_view{"\"In_2D3D\""},
  std::string_view{"In_OnOff"},
};

const std::string_view kStrictTypes_show_error_after_0[] = {
  std::string_view{"string"},
};
const std::string_view kStrictTypes_show_error_after_1[] = {
  std::string_view{"string"},
};
const std::string_view kStrictTypes_show_error_after_2[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_show_error_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_show_error_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_show_error_after_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_show_error_after_2,
  },
};
const StrictMode kStrict_show_error{
  .enabled = true,
  .afterParamTypes = kStrictSlots_show_error_after,
};

const Slot kAfter_show_error[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Message parameter must be a valid string in show_error"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Header parameter must be a valid string in show_error"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Time parameter must be a valid variable in show_error"}},
};
const TableValidator kTable_show_error{
  .tooFewAfter = "show_error requires an error message",
  .after = kAfter_show_error,
};

const std::string_view kParamNames_show_error_after[] = {
  std::string_view{"\"In_Error\""},
  std::string_view{"[\"In_Header\"]"},
  std::string_view{"[In_Time]"},
};

const std::string_view kStrictTypes_shrink_poly_input_0[] = {
  std::string_view{"polyline"},
};
const StrictTypeSlot kStrictSlots_shrink_poly_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_shrink_poly_input_0,
  },
};
const StrictMode kStrict_shrink_poly{
  .enabled = true,
  .inputTypes = kStrictSlots_shrink_poly_input,
};

const Slot kInside_shrink_poly[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 must be a valid variable in shrink_poly"}},
};
const TableValidator kTable_shrink_poly{
  .tooFewInside = "shrink_poly requires 1 parameter inside parentheses",
  .inside = kInside_shrink_poly,
};

const std::string_view kParamNames_shrink_poly_inside[] = {
  std::string_view{"In_Polyline"},
};

const std::string_view kParamNames_shrink_poly_after[] = {
  std::string_view{"In_Offset"},
};

const AssignmentCheck kAssign_strfield{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "strfield requires an assignment variable",
  .invalid = "Assignment variable must be a string variable in strfield",
};
const Slot kInside_strfield[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid string variable in strfield"}},
  {.index = 1, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid string variable in strfield"}},
};
const TableValidator kTable_strfield{
  .assignment = &kAssign_strfield,
  .tooFewInside = "strfield requires 2 parameters",
  .inside = kInside_strfield,
};

const std::string_view kParamNames_strfield_inside[] = {
  std::string_view{"\"In_TokenStr\""},
  std::string_view{"\"In_Field\""},
};

const AssignmentCheck kAssign_system{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "system requires an assignment variable",
  .invalid = "Invalid assignment variable in system",
};
const Slot kInside_system[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Command parameter must be a valid string in system"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Mode parameter must be a valid variable in system"}},
};
const TableValidator kTable_system{
  .assignment = &kAssign_system,
  .tooFewInside = "system requires at least 1 parameter inside parentheses",
  .inside = kInside_system,
};

const std::string_view kParamNames_system_inside[] = {
  std::string_view{"In_CommandString"},
};

const AssignmentCheck kAssign_tan{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .missing = "tan requires an assignment variable",
  .invalid = "Assignment variable must be a valid variable in tan",
};
const Slot kInside_tan[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in tan"}},
};
const TableValidator kTable_tan{
  .assignment = &kAssign_tan,
  .tooFewInside = "tan requires 1 parameter inside parentheses",
  .inside = kInside_tan,
};

const std::string_view kParamNames_tan_inside[] = {
  std::string_view{"In_Angle"},
};

const Slot kAfter_text_type[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = false, .invalid = std::string_view{"Text type parameter must be a valid variable in text_type"}},
};
const TableValidator kTable_text_type{
  .tooManyAfter = "text_type accepts 1 parameter",
  .after = kAfter_text_type,
};

const std::string_view kParamNames_text_type_after[] = {
  std::string_view{"In_Type"},
};

const AssignmentCheck kAssign_trim{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "trim requires an assignment variable",
  .invalid = "Assignment variable must be a string variable in trim",
};
const Slot kInside_trim[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid string in trim"}},
};
const TableValidator kTable_trim{
  .assignment = &kAssign_trim,
  .tooFewInside = "trim requires 1 parameter inside parentheses",
  .inside = kInside_trim,
};

const std::string_view kParamNames_trim_inside[] = {
  std::string_view{"\"In_String\""},
};

const std::string_view kStrictTypes_trim_piece_input_0[] = {
  std::string_view{"profileend"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_trim_piece_input_1[] = {
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_trim_piece_input_2[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
};
const std::string_view kStrictTypes_trim_piece_input_3[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_trim_piece_input_4[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_trim_piece_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_trim_piece_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_trim_piece_input_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_trim_piece_input_2,
  },
  {
    .paramIndex = 3,
    .allowedTypes = kStrictTypes_trim_piece_input_3,
  },
  {
    .paramIndex = 4,
    .allowedTypes = kStrictTypes_trim_piece_input_4,
  },
};
const StrictMode kStrict_trim_piece{
  .enabled = true,
  .inputTypes = kStrictSlots_trim_piece_input,
};

const AssignmentCheck kAssign_trim_piece{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Invalid assignment variable in trim_piece",
};
const Slot kInside_trim_piece[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid variable in trim_piece"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid variable in trim_piece"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter must be a valid variable in trim_piece"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fourth parameter must be a valid variable in trim_piece"}},
  {.index = 4, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Fifth parameter must be a valid variable in trim_piece"}},
};
const TableValidator kTable_trim_piece{
  .assignment = &kAssign_trim_piece,
  .tooFewInside = "trim_piece requires 5 parameters",
  .inside = kInside_trim_piece,
};

const std::string_view kParamNames_trim_piece_inside[] = {
  std::string_view{"In_PieceEnd"},
  std::string_view{"In_PlanePoint"},
  std::string_view{"In_PlaneNormal"},
  std::string_view{"In_Offset"},
  std::string_view{"In_Mode"},
};

const Slot kAfter_unset[] = {
  {.index = 0, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::AnyVariable, .required = true, .invalid = std::string_view{"Parameter must be a valid variable or string in unset"}},
};
const TableValidator kTable_unset{
  .tooFewAfter = "unset requires 1 parameter",
  .after = kAfter_unset,
};

const std::string_view kParamNames_unset_after[] = {
  std::string_view{"In_Value"},
};

const std::string_view kStrictTypes_upd_object_geom_input_0[] = {
  std::string_view{"slope"},
  std::string_view{"area"},
  std::string_view{"macro"},
  std::string_view{"selemobj"},
  std::string_view{"array"},
  std::string_view{"wall"},
  std::string_view{"edge"},
  std::string_view{"sheet"},
  std::string_view{"profile"},
  std::string_view{"slope"},
  std::string_view{"macro"},
};
const StrictTypeSlot kStrictSlots_upd_object_geom_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_upd_object_geom_input_0,
  },
};
const StrictMode kStrict_upd_object_geom{
  .enabled = true,
  .inputTypes = kStrictSlots_upd_object_geom_input,
};

const Slot kInside_upd_object_geom[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in upd_object_geom"}},
};
const TableValidator kTable_upd_object_geom{
  .tooFewInside = "upd_object_geom requires 1 parameter inside parentheses",
  .inside = kInside_upd_object_geom,
};

const std::string_view kParamNames_upd_object_geom_inside[] = {
  std::string_view{"In_Object"},
};

const std::string_view kStrictTypes_vec_add_input_0[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_vec_add_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_add_input_0,
  },
};
const std::string_view kStrictTypes_vec_add_after_0[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_vec_add_after_1[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_vec_add_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_add_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_vec_add_after_1,
  },
};
const StrictMode kStrict_vec_add{
  .enabled = true,
  .inputTypes = kStrictSlots_vec_add_input,
  .afterParamTypes = kStrictSlots_vec_add_after,
};

const Slot kInside_vec_add[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in vec_add"}},
};
const Slot kAfter_vec_add[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in vec_add"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in vec_add"}},
};
const TableValidator kTable_vec_add{
  .tooFewInside = "vec_add requires 1 parameter inside parentheses",
  .tooFewAfter = "vec_add requires 2 parameters after parentheses",
  .inside = kInside_vec_add,
  .after = kAfter_vec_add,
};

const std::string_view kParamNames_vec_add_inside[] = {
  std::string_view{"Out_Vector"},
};

const std::string_view kParamNames_vec_add_after[] = {
  std::string_view{"In_Vector1"},
  std::string_view{"In_Vector2"},
};

const std::string_view kStrictTypes_vec_copy_after_0[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_vec_copy_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_copy_after_0,
  },
};
const StrictMode kStrict_vec_copy{
  .enabled = true,
  .afterParamTypes = kStrictSlots_vec_copy_after,
};

const Slot kInside_vec_copy[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in vec_copy"}},
};
const Slot kAfter_vec_copy[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter after parentheses must be a valid variable in vec_copy"}},
};
const TableValidator kTable_vec_copy{
  .tooFewInside = "vec_copy requires 1 parameter inside parentheses",
  .tooFewAfter = "vec_copy requires 1 parameter after parentheses",
  .inside = kInside_vec_copy,
  .after = kAfter_vec_copy,
};

const std::string_view kParamNames_vec_copy_inside[] = {
  std::string_view{"Out_Vector"},
};

const std::string_view kParamNames_vec_copy_after[] = {
  std::string_view{"In_Vector"},
};

const std::string_view kStrictTypes_vec_cross_prod_after_0[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_vec_cross_prod_after_1[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_vec_cross_prod_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_cross_prod_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_vec_cross_prod_after_1,
  },
};
const StrictMode kStrict_vec_cross_prod{
  .enabled = true,
  .afterParamTypes = kStrictSlots_vec_cross_prod_after,
};

const Slot kInside_vec_cross_prod[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a normal variable in vec_cross_prod"}},
};
const Slot kAfter_vec_cross_prod[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 outside parentheses must be a normal variable in vec_cross_prod"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 outside parentheses must be a normal variable in vec_cross_prod"}},
};
const TableValidator kTable_vec_cross_prod{
  .tooFewInside = "vec_cross_prod requires 1 parameter inside parentheses",
  .tooFewAfter = "vec_cross_prod requires 2 parameters outside parentheses",
  .inside = kInside_vec_cross_prod,
  .after = kAfter_vec_cross_prod,
};

const std::string_view kParamNames_vec_cross_prod_inside[] = {
  std::string_view{"Out_Vector"},
};

const std::string_view kParamNames_vec_cross_prod_after[] = {
  std::string_view{"In_Vector1"},
  std::string_view{"In_Vector2"},
};

const std::string_view kStrictTypes_vec_dot_prod_input_0[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_vec_dot_prod_input_1[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_vec_dot_prod_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_dot_prod_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_vec_dot_prod_input_1,
  },
};
const StrictMode kStrict_vec_dot_prod{
  .enabled = true,
  .inputTypes = kStrictSlots_vec_dot_prod_input,
};

const AssignmentCheck kAssign_vec_dot_prod{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in vec_dot_prod",
};
const Slot kInside_vec_dot_prod[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 must be a valid variable in vec_dot_prod"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 must be a valid variable in vec_dot_prod"}},
};
const TableValidator kTable_vec_dot_prod{
  .assignment = &kAssign_vec_dot_prod,
  .tooFewInside = "vec_dot_prod requires 2 parameters",
  .inside = kInside_vec_dot_prod,
};

const std::string_view kParamNames_vec_dot_prod_inside[] = {
  std::string_view{"In_Vector1"},
  std::string_view{"In_Vector2"},
};

const std::string_view kStrictTypes_vec_get_x_input_0[] = {
  std::string_view{"pvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"dvector"},
};
const StrictTypeSlot kStrictSlots_vec_get_x_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_get_x_input_0,
  },
};
const StrictMode kStrict_vec_get_x{
  .enabled = true,
  .inputTypes = kStrictSlots_vec_get_x_input,
};

const AssignmentCheck kAssign_vec_get_x{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in vec_get_x",
};
const Slot kInside_vec_get_x[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in vec_get_x"}},
};
const TableValidator kTable_vec_get_x{
  .assignment = &kAssign_vec_get_x,
  .tooFewInside = "vec_get_x requires 1 parameter",
  .inside = kInside_vec_get_x,
};

const std::string_view kParamNames_vec_get_x_inside[] = {
  std::string_view{"In_Vector"},
};

const std::string_view kStrictTypes_vec_get_y_input_0[] = {
  std::string_view{"pvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"dvector"},
};
const StrictTypeSlot kStrictSlots_vec_get_y_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_get_y_input_0,
  },
};
const StrictMode kStrict_vec_get_y{
  .enabled = true,
  .inputTypes = kStrictSlots_vec_get_y_input,
};

const AssignmentCheck kAssign_vec_get_y{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in vec_get_y",
};
const Slot kInside_vec_get_y[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in vec_get_y"}},
};
const TableValidator kTable_vec_get_y{
  .assignment = &kAssign_vec_get_y,
  .tooFewInside = "vec_get_y requires 1 parameter",
  .inside = kInside_vec_get_y,
};

const std::string_view kParamNames_vec_get_y_inside[] = {
  std::string_view{"In_Vector"},
};

const std::string_view kStrictTypes_vec_get_z_input_0[] = {
  std::string_view{"pvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"dvector"},
};
const StrictTypeSlot kStrictSlots_vec_get_z_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_get_z_input_0,
  },
};
const StrictMode kStrict_vec_get_z{
  .enabled = true,
  .inputTypes = kStrictSlots_vec_get_z_input,
};

const AssignmentCheck kAssign_vec_get_z{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in vec_get_z",
};
const Slot kInside_vec_get_z[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a valid variable in vec_get_z"}},
};
const TableValidator kTable_vec_get_z{
  .assignment = &kAssign_vec_get_z,
  .tooFewInside = "vec_get_z requires 1 parameter",
  .inside = kInside_vec_get_z,
};

const std::string_view kParamNames_vec_get_z_inside[] = {
  std::string_view{"In_Vector"},
};

const std::string_view kStrictTypes_vec_len_input_0[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_vec_len_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_len_input_0,
  },
};
const StrictMode kStrict_vec_len{
  .enabled = true,
  .inputTypes = kStrictSlots_vec_len_input,
};

const AssignmentCheck kAssign_vec_len{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in vec_len",
};
const Slot kInside_vec_len[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter must be a normal variable in vec_len"}},
};
const TableValidator kTable_vec_len{
  .assignment = &kAssign_vec_len,
  .tooFewInside = "vec_len requires 1 parameter",
  .inside = kInside_vec_len,
};

const std::string_view kParamNames_vec_len_inside[] = {
  std::string_view{"In_Vector"},
};

const std::string_view kStrictTypes_vec_rev_after_0[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_vec_rev_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_rev_after_0,
  },
};
const StrictMode kStrict_vec_rev{
  .enabled = true,
  .afterParamTypes = kStrictSlots_vec_rev_after,
};

const Slot kInside_vec_rev[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in vec_rev"}},
};
const Slot kAfter_vec_rev[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter after parentheses must be a valid variable in vec_rev"}},
};
const TableValidator kTable_vec_rev{
  .tooFewInside = "vec_rev requires 1 parameter inside parentheses",
  .tooFewAfter = "vec_rev requires 1 parameter after parentheses",
  .inside = kInside_vec_rev,
  .after = kAfter_vec_rev,
};

const std::string_view kParamNames_vec_rev_inside[] = {
  std::string_view{"Out_Vector"},
};

const std::string_view kParamNames_vec_rev_after[] = {
  std::string_view{"In_Vector"},
};

const std::string_view kStrictTypes_vec_same_input_0[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_vec_same_input_1[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_vec_same_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_same_input_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_vec_same_input_1,
  },
};
const StrictMode kStrict_vec_same{
  .enabled = true,
  .inputTypes = kStrictSlots_vec_same_input,
};

const AssignmentCheck kAssign_vec_same{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in vec_same",
};
const Slot kInside_vec_same[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 must be a valid variable in vec_same"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 must be a valid variable in vec_same"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 must be a valid variable in vec_same"}},
};
const TableValidator kTable_vec_same{
  .assignment = &kAssign_vec_same,
  .tooFewInside = "vec_same requires 3 parameters",
  .inside = kInside_vec_same,
};

const std::string_view kParamNames_vec_same_inside[] = {
  std::string_view{"In_Vector1"},
  std::string_view{"In_Vector2"},
  std::string_view{"In_Tolerance"},
};

const std::string_view kStrictTypes_vec_sub_after_0[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
  std::string_view{"array"},
};
const std::string_view kStrictTypes_vec_sub_after_1[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_vec_sub_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_sub_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_vec_sub_after_1,
  },
};
const StrictMode kStrict_vec_sub{
  .enabled = true,
  .afterParamTypes = kStrictSlots_vec_sub_after,
};

const Slot kInside_vec_sub[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"vec_sub parameter inside parentheses must be a valid variable"}},
};
const Slot kAfter_vec_sub[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in vec_sub"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable in vec_sub"}},
};
const TableValidator kTable_vec_sub{
  .tooFewInside = "vec_sub requires 1 parameter inside parentheses",
  .tooFewAfter = "vec_sub requires 2 parameters after parentheses",
  .inside = kInside_vec_sub,
  .after = kAfter_vec_sub,
};

const std::string_view kParamNames_vec_sub_inside[] = {
  std::string_view{"Out_Vector"},
};

const std::string_view kParamNames_vec_sub_after[] = {
  std::string_view{"In_Vector1"},
  std::string_view{"In_Vector2"},
};

const std::string_view kStrictTypes_vec_times_scalar_input_0[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_vec_times_scalar_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_times_scalar_input_0,
  },
};
const std::string_view kStrictTypes_vec_times_scalar_after_0[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
};
const std::string_view kStrictTypes_vec_times_scalar_after_1[] = {
  std::string_view{"value"},
  std::string_view{"string"},
  std::string_view{"array"},
};
const StrictTypeSlot kStrictSlots_vec_times_scalar_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_times_scalar_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_vec_times_scalar_after_1,
  },
};
const StrictMode kStrict_vec_times_scalar{
  .enabled = true,
  .inputTypes = kStrictSlots_vec_times_scalar_input,
  .afterParamTypes = kStrictSlots_vec_times_scalar_after,
};

const Slot kInside_vec_times_scalar[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in vec_times_scalar"}},
};
const Slot kAfter_vec_times_scalar[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter after parentheses must be a valid variable in vec_times_scalar"}},
  {.index = 1, .kind = SlotKind::AnyVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter after parentheses must be a valid variable or stringvariable in vec_times_scalar"}},
};
const TableValidator kTable_vec_times_scalar{
  .tooFewInside = "vec_times_scalar requires 1 parameter inside parentheses",
  .tooFewAfter = "vec_times_scalar requires 2 parameters after parentheses",
  .inside = kInside_vec_times_scalar,
  .after = kAfter_vec_times_scalar,
};

const std::string_view kParamNames_vec_times_scalar_inside[] = {
  std::string_view{"Out_Vector"},
};

const std::string_view kParamNames_vec_times_scalar_after[] = {
  std::string_view{"In_Vector"},
  std::string_view{"In_ScaleFactor"},
};

const std::string_view kStrictTypes_vec_to_after_0[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_vec_to_after_1[] = {
  std::string_view{"value"},
};
const std::string_view kStrictTypes_vec_to_after_2[] = {
  std::string_view{"value"},
};
const StrictTypeSlot kStrictSlots_vec_to_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_to_after_0,
  },
  {
    .paramIndex = 1,
    .allowedTypes = kStrictTypes_vec_to_after_1,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_vec_to_after_2,
  },
};
const StrictMode kStrict_vec_to{
  .enabled = true,
  .afterParamTypes = kStrictSlots_vec_to_after,
};

const Slot kInside_vec_to[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid variable in vec_to"}},
};
const Slot kAfter_vec_to[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 after parentheses must be a valid variable in vec_to"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 after parentheses must be a valid variable in vec_to"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 after parentheses must be a valid variable in vec_to"}},
};
const TableValidator kTable_vec_to{
  .tooFewInside = "vec_to requires 1 parameter inside parentheses",
  .tooFewAfter = "vec_to requires 3 parameters after parentheses",
  .inside = kInside_vec_to,
  .after = kAfter_vec_to,
};

const std::string_view kParamNames_vec_to_inside[] = {
  std::string_view{"Out_Vector"},
};

const std::string_view kParamNames_vec_to_after[] = {
  std::string_view{"In_XValue"},
  std::string_view{"In_YValue"},
  std::string_view{"In_ZValue"},
};

const std::string_view kStrictTypes_vec_unit_after_0[] = {
  std::string_view{"dvector"},
  std::string_view{"xvector"},
  std::string_view{"yvector"},
  std::string_view{"zvector"},
  std::string_view{"nvector"},
  std::string_view{"pvector"},
};
const StrictTypeSlot kStrictSlots_vec_unit_after[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vec_unit_after_0,
  },
};
const StrictMode kStrict_vec_unit{
  .enabled = true,
  .afterParamTypes = kStrictSlots_vec_unit_after,
};

const Slot kInside_vec_unit[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"vec_unit parameter inside parentheses must be a valid variable"}},
};
const Slot kAfter_vec_unit[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter after parentheses must be a valid variable in vec_unit"}},
};
const TableValidator kTable_vec_unit{
  .tooFewInside = "vec_unit requires 1 parameter inside parentheses",
  .tooFewAfter = "vec_unit requires 1 parameter after parentheses",
  .inside = kInside_vec_unit,
  .after = kAfter_vec_unit,
};

const std::string_view kParamNames_vec_unit_inside[] = {
  std::string_view{"Out_DirVector"},
};

const std::string_view kParamNames_vec_unit_after[] = {
  std::string_view{"In_Vector"},
};

const std::string_view kStrictTypes_vxgeom_cross_pnts_input_0[] = {
  std::string_view{"vxgeom"},
};
const std::string_view kStrictTypes_vxgeom_cross_pnts_input_1[] = {
  std::string_view{"vxgeom"},
};
const StrictTypeSlot kStrictSlots_vxgeom_cross_pnts_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_vxgeom_cross_pnts_input_0,
  },
  {
    .paramIndex = 2,
    .allowedTypes = kStrictTypes_vxgeom_cross_pnts_input_1,
  },
};
const StrictMode kStrict_vxgeom_cross_pnts{
  .enabled = true,
  .inputTypes = kStrictSlots_vxgeom_cross_pnts_input,
};

const AssignmentCheck kAssign_vxgeom_cross_pnts{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Assignment variable must be a normal variable in vxgeom_cross_pnts",
};
const Slot kInside_vxgeom_cross_pnts[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 1 must be a valid variable in vxgeom_cross_pnts"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 2 must be a valid variable in vxgeom_cross_pnts"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 3 must be a valid variable in vxgeom_cross_pnts"}},
  {.index = 3, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter 4 must be a valid variable in vxgeom_cross_pnts"}},
};
const TableValidator kTable_vxgeom_cross_pnts{
  .assignment = &kAssign_vxgeom_cross_pnts,
  .tooFewInside = "vxgeom_cross_pnts requires 4 parameters",
  .inside = kInside_vxgeom_cross_pnts,
};

const std::string_view kParamNames_vxgeom_cross_pnts_inside[] = {
  std::string_view{"In_Geom1"},
  std::string_view{"Out_Point1"},
  std::string_view{"In_Geom2"},
  std::string_view{"Out_Point2"},
};

const AssignmentCheck kAssign_vxsettings_key_value{
  .presence = AssignmentPresence::Required,
  .hasKind = true,
  .kind = SlotKind::StringVariable,
  .variableKind = VariableKind::None,
  .missing = "vxsettings_key_value requires an assignment variable",
  .invalid = "Assignment variable must be a valid string variable in vxsettings_key_value",
};
const Slot kInside_vxsettings_key_value[] = {
  {.index = 0, .kind = SlotKind::StringExpression, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Parameter inside parentheses must be a valid string in vxsettings_key_value"}},
};
const TableValidator kTable_vxsettings_key_value{
  .assignment = &kAssign_vxsettings_key_value,
  .tooFewInside = "vxsettings_key_value requires 1 parameter inside parentheses",
  .inside = kInside_vxsettings_key_value,
};

const std::string_view kParamNames_vxsettings_key_value_inside[] = {
  std::string_view{"\"In_Key\""},
};

const std::string_view kStrictTypes_wall_end_points_input_0[] = {
  std::string_view{"wall"},
};
const StrictTypeSlot kStrictSlots_wall_end_points_input[] = {
  {
    .paramIndex = 0,
    .allowedTypes = kStrictTypes_wall_end_points_input_0,
  },
};
const StrictMode kStrict_wall_end_points{
  .enabled = true,
  .inputTypes = kStrictSlots_wall_end_points_input,
};

const AssignmentCheck kAssign_wall_end_points{
  .presence = AssignmentPresence::Optional,
  .hasKind = true,
  .kind = SlotKind::NormalVariable,
  .variableKind = VariableKind::None,
  .invalid = "Invalid assignment variable in wall_end_points",
};
const Slot kInside_wall_end_points[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"First parameter must be a valid variable in wall_end_points"}},
  {.index = 1, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Second parameter must be a valid variable in wall_end_points"}},
  {.index = 2, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"Third parameter must be a valid variable in wall_end_points"}},
};
const TableValidator kTable_wall_end_points{
  .assignment = &kAssign_wall_end_points,
  .tooFewInside = "wall_end_points requires 3 parameters",
  .inside = kInside_wall_end_points,
};

const std::string_view kParamNames_wall_end_points_inside[] = {
  std::string_view{"In_Wall"},
  std::string_view{"In_PointSP"},
  std::string_view{"In_PointEP"},
};

const Slot kInside_write[] = {
  {.index = 0, .kind = SlotKind::NormalVariable, .variableKind = VariableKind::None, .required = true, .invalid = std::string_view{"File number parameter must be a valid variable in write"}},
};
const Slot kAfter_write[] = {
  {.index = 0, .kind = SlotKind::StringOrVariable, .variableKind = VariableKind::NormalVariable, .required = true, .invalid = std::string_view{"Text parameter after parentheses must be a valid string or variable in write"}},
};
const TableValidator kTable_write{
  .tooFewInside = "write requires a file number inside parentheses",
  .tooFewAfter = "write requires a string after parentheses",
  .inside = kInside_write,
  .after = kAfter_write,
};

const std::string_view kParamNames_write_inside[] = {
  std::string_view{"In_FileNumber"},
};

const std::string_view kParamNames_write_after[] = {
  std::string_view{"\"In_String\""},
};

} // namespace

const CommandCatalogEntry kCommands[kCommandCount] = {
{
  .name = std::string_view{"abs"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_abs,
  .customValidator = CustomValidatorId::Abs,
  .insideParamNames = kParamNames_abs_inside,
},
{
  .name = std::string_view{"access"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_access,
  .tableValidator = &kTable_access,
  .insideParamNames = kParamNames_access_inside,
},
{
  .name = std::string_view{"access_custom"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_access_custom,
  .tableValidator = &kTable_access_custom,
  .insideParamNames = kParamNames_access_custom_inside,
},
{
  .name = std::string_view{"acos"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_acos,
  .tableValidator = &kTable_acos,
  .insideParamNames = kParamNames_acos_inside,
},
{
  .name = std::string_view{"add_area_frmdata"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_add_area_frmdata,
  .tableValidator = &kTable_add_area_frmdata,
  .insideParamNames = kParamNames_add_area_frmdata_inside,
  .afterParamNames = kParamNames_add_area_frmdata_after,
},
{
  .name = std::string_view{"add_aux_task"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::unbounded(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_add_aux_task,
  .tableValidator = &kTable_add_aux_task,
  .insideParamNames = kParamNames_add_aux_task_inside,
  .afterParamNames = kParamNames_add_aux_task_after,
},
{
  .name = std::string_view{"add_comp_member"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_add_comp_member,
  .tableValidator = &kTable_add_comp_member,
  .insideParamNames = kParamNames_add_comp_member_inside,
  .afterParamNames = kParamNames_add_comp_member_after,
},
{
  .name = std::string_view{"add_edge"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(4), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_add_edge,
  .tableValidator = &kTable_add_edge,
  .insideParamNames = kParamNames_add_edge_inside,
},
{
  .name = std::string_view{"add_sobj"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_add_sobj,
  .tableValidator = &kTable_add_sobj,
  .insideParamNames = kParamNames_add_sobj_inside,
  .afterParamNames = kParamNames_add_sobj_after,
},
{
  .name = std::string_view{"ascii"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_ascii,
  .insideParamNames = kParamNames_ascii_inside,
},
{
  .name = std::string_view{"ask"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_ask,
  .insideParamNames = kParamNames_ask_inside,
},
{
  .name = std::string_view{"askdim"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_askdim,
  .tableValidator = &kTable_askdim,
  .insideParamNames = kParamNames_askdim_inside,
},
{
  .name = std::string_view{"atan"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_atan,
  .tableValidator = &kTable_atan,
  .insideParamNames = kParamNames_atan_inside,
},
{
  .name = std::string_view{"atan2"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_atan2,
  .tableValidator = &kTable_atan2,
  .insideParamNames = kParamNames_atan2_inside,
},
{
  .name = std::string_view{"base_to_dwg"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_base_to_dwg,
  .tableValidator = &kTable_base_to_dwg,
  .insideParamNames = kParamNames_base_to_dwg_inside,
},
{
  .name = std::string_view{"bgsystem"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_bgsystem,
  .insideParamNames = kParamNames_bgsystem_inside,
},
{
  .name = std::string_view{"build"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_build,
  .insideParamNames = kParamNames_build_inside,
},
{
  .name = std::string_view{"change_sheet"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_change_sheet,
  .tableValidator = &kTable_change_sheet,
  .insideParamNames = kParamNames_change_sheet_inside,
},
{
  .name = std::string_view{"check_walljnts"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_check_walljnts,
  .tableValidator = &kTable_check_walljnts,
  .insideParamNames = kParamNames_check_walljnts_inside,
},
{
  .name = std::string_view{"close"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_close,
  .insideParamNames = kParamNames_close_inside,
},
{
  .name = std::string_view{"cmp"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_cmp,
  .insideParamNames = kParamNames_cmp_inside,
},
{
  .name = std::string_view{"cmpi"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_cmpi,
  .insideParamNames = kParamNames_cmpi_inside,
},
{
  .name = std::string_view{"common_dbases"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = true, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_common_dbases,
  .tableValidator = &kTable_common_dbases,
  .insideParamNames = kParamNames_common_dbases_inside,
  .afterParamNames = kParamNames_common_dbases_after,
},
{
  .name = std::string_view{"common_elements"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = true, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_common_elements,
  .tableValidator = &kTable_common_elements,
  .insideParamNames = kParamNames_common_elements_inside,
  .afterParamNames = kParamNames_common_elements_after,
},
{
  .name = std::string_view{"common_files"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = true, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_common_files,
  .tableValidator = &kTable_common_files,
  .insideParamNames = kParamNames_common_files_inside,
  .afterParamNames = kParamNames_common_files_after,
},
{
  .name = std::string_view{"common_indexes"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = true, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_common_indexes,
  .tableValidator = &kTable_common_indexes,
  .insideParamNames = kParamNames_common_indexes_inside,
  .afterParamNames = kParamNames_common_indexes_after,
},
{
  .name = std::string_view{"common_points"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = true, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_common_points,
  .tableValidator = &kTable_common_points,
  .insideParamNames = kParamNames_common_points_inside,
  .afterParamNames = kParamNames_common_points_after,
},
{
  .name = std::string_view{"connect"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_connect,
  .tableValidator = &kTable_connect,
  .insideParamNames = kParamNames_connect_inside,
  .afterParamNames = kParamNames_connect_after,
},
{
  .name = std::string_view{"copy_object"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_copy_object,
  .tableValidator = &kTable_copy_object,
  .insideParamNames = kParamNames_copy_object_inside,
},
{
  .name = std::string_view{"copy_piece_pres"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_copy_piece_pres,
  .tableValidator = &kTable_copy_piece_pres,
  .insideParamNames = kParamNames_copy_piece_pres_inside,
  .afterParamNames = kParamNames_copy_piece_pres_after,
},
{
  .name = std::string_view{"cube"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_cube,
  .tableValidator = &kTable_cube,
  .afterParamNames = kParamNames_cube_after,
},
{
  .name = std::string_view{"current_user"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_current_user,
},
{
  .name = std::string_view{"dbadd"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbadd,
  .tableValidator = &kTable_dbadd,
  .insideParamNames = kParamNames_dbadd_inside,
  .afterParamNames = kParamNames_dbadd_after,
},
{
  .name = std::string_view{"dbaddrow"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbaddrow,
  .tableValidator = &kTable_dbaddrow,
  .insideParamNames = kParamNames_dbaddrow_inside,
},
{
  .name = std::string_view{"dbalter"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(4), .maxParamsOutside = Arity::finite(99), .acceptSpacesAsSeparators = true, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbalter,
  .tableValidator = &kTable_dbalter,
  .insideParamNames = kParamNames_dbalter_inside,
  .afterParamNames = kParamNames_dbalter_after,
},
{
  .name = std::string_view{"dbbind"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = true, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbbind,
  .tableValidator = &kTable_dbbind,
  .insideParamNames = kParamNames_dbbind_inside,
  .afterParamNames = kParamNames_dbbind_after,
},
{
  .name = std::string_view{"dbbutton_disable"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dbbutton_disable,
  .insideParamNames = kParamNames_dbbutton_disable_inside,
},
{
  .name = std::string_view{"dbchanged"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbchanged,
  .tableValidator = &kTable_dbchanged,
  .insideParamNames = kParamNames_dbchanged_inside,
},
{
  .name = std::string_view{"dbclose"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbclose,
  .tableValidator = &kTable_dbclose,
  .insideParamNames = kParamNames_dbclose_inside,
},
{
  .name = std::string_view{"dbclose_by_name"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dbclose_by_name,
  .insideParamNames = kParamNames_dbclose_by_name_inside,
},
{
  .name = std::string_view{"dbcontrol_disable"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = false, .minParamsInside = Arity::finite(4), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbcontrol_disable,
  .tableValidator = &kTable_dbcontrol_disable,
  .insideParamNames = kParamNames_dbcontrol_disable_inside,
},
{
  .name = std::string_view{"dbcontrol_hide"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = false, .minParamsInside = Arity::finite(4), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbcontrol_hide,
  .tableValidator = &kTable_dbcontrol_hide,
  .insideParamNames = kParamNames_dbcontrol_hide_inside,
},
{
  .name = std::string_view{"dbcopyrow"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(4), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbcopyrow,
  .tableValidator = &kTable_dbcopyrow,
  .insideParamNames = kParamNames_dbcopyrow_inside,
},
{
  .name = std::string_view{"dbcreate"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbcreate,
  .customValidator = CustomValidatorId::Dbcreate,
  .insideParamNames = kParamNames_dbcreate_inside,
  .afterParamNames = kParamNames_dbcreate_after,
},
{
  .name = std::string_view{"dbdebug"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbdebug,
  .tableValidator = &kTable_dbdebug,
  .insideParamNames = kParamNames_dbdebug_inside,
},
{
  .name = std::string_view{"dbdefsellist"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbdefsellist,
  .tableValidator = &kTable_dbdefsellist,
  .insideParamNames = kParamNames_dbdefsellist_inside,
},
{
  .name = std::string_view{"dbdelete"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dbdelete,
  .afterParamNames = kParamNames_dbdelete_after,
},
{
  .name = std::string_view{"dbdelrow"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbdelrow,
  .tableValidator = &kTable_dbdelrow,
  .insideParamNames = kParamNames_dbdelrow_inside,
  .afterParamNames = kParamNames_dbdelrow_after,
},
{
  .name = std::string_view{"dbdelrowsl"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbdelrowsl,
  .tableValidator = &kTable_dbdelrowsl,
  .insideParamNames = kParamNames_dbdelrowsl_inside,
  .afterParamNames = kParamNames_dbdelrowsl_after,
},
{
  .name = std::string_view{"dbdialog"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dbdialog,
  .insideParamNames = kParamNames_dbdialog_inside,
},
{
  .name = std::string_view{"dbdump_to_xml"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dbdump_to_xml,
  .afterParamNames = kParamNames_dbdump_to_xml_after,
},
{
  .name = std::string_view{"dbedit"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbedit,
  .tableValidator = &kTable_dbedit,
  .insideParamNames = kParamNames_dbedit_inside,
},
{
  .name = std::string_view{"dbeditfrm"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbeditfrm,
  .tableValidator = &kTable_dbeditfrm,
  .insideParamNames = kParamNames_dbeditfrm_inside,
},
{
  .name = std::string_view{"dbemptyf"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbemptyf,
  .tableValidator = &kTable_dbemptyf,
  .insideParamNames = kParamNames_dbemptyf_inside,
},
{
  .name = std::string_view{"dbequalrows"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = false, .minParamsInside = Arity::finite(5), .maxParamsInside = Arity::finite(5), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbequalrows,
  .tableValidator = &kTable_dbequalrows,
  .insideParamNames = kParamNames_dbequalrows_inside,
},
{
  .name = std::string_view{"dbfenable"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbfenable,
  .tableValidator = &kTable_dbfenable,
  .insideParamNames = kParamNames_dbfenable_inside,
  .afterParamNames = kParamNames_dbfenable_after,
},
{
  .name = std::string_view{"dbfield_bgcolor"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = false, .minParamsInside = Arity::finite(7), .maxParamsInside = Arity::finite(7), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbfield_bgcolor,
  .tableValidator = &kTable_dbfield_bgcolor,
  .insideParamNames = kParamNames_dbfield_bgcolor_inside,
},
{
  .name = std::string_view{"dbfind"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbfind,
  .tableValidator = &kTable_dbfind,
  .insideParamNames = kParamNames_dbfind_inside,
  .afterParamNames = kParamNames_dbfind_after,
},
{
  .name = std::string_view{"dbgetactrow"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dbgetactrow,
  .insideParamNames = kParamNames_dbgetactrow_inside,
},
{
  .name = std::string_view{"dbgetall"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbgetall,
  .tableValidator = &kTable_dbgetall,
  .insideParamNames = kParamNames_dbgetall_inside,
  .afterParamNames = kParamNames_dbgetall_after,
},
{
  .name = std::string_view{"dbgetf"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbgetf,
  .tableValidator = &kTable_dbgetf,
  .insideParamNames = kParamNames_dbgetf_inside,
},
{
  .name = std::string_view{"dbgetrid"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbgetrid,
  .tableValidator = &kTable_dbgetrid,
  .insideParamNames = kParamNames_dbgetrid_inside,
},
{
  .name = std::string_view{"dbladd"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbladd,
  .tableValidator = &kTable_dbladd,
  .insideParamNames = kParamNames_dbladd_inside,
  .afterParamNames = kParamNames_dbladd_after,
},
{
  .name = std::string_view{"dbladdl"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbladdl,
  .tableValidator = &kTable_dbladdl,
  .insideParamNames = kParamNames_dbladdl_inside,
  .afterParamNames = kParamNames_dbladdl_after,
},
{
  .name = std::string_view{"dblalreadyopen"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblalreadyopen,
  .tableValidator = &kTable_dblalreadyopen,
  .insideParamNames = kParamNames_dblalreadyopen_inside,
  .afterParamNames = kParamNames_dblalreadyopen_after,
},
{
  .name = std::string_view{"dblclear"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblclear,
  .tableValidator = &kTable_dblclear,
  .insideParamNames = kParamNames_dblclear_inside,
},
{
  .name = std::string_view{"dblclose"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblclose,
  .tableValidator = &kTable_dblclose,
  .insideParamNames = kParamNames_dblclose_inside,
},
{
  .name = std::string_view{"dbldebug"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbldebug,
  .tableValidator = &kTable_dbldebug,
  .insideParamNames = kParamNames_dbldebug_inside,
},
{
  .name = std::string_view{"dbldell"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbldell,
  .tableValidator = &kTable_dbldell,
  .insideParamNames = kParamNames_dbldell_inside,
},
{
  .name = std::string_view{"dbldelrid"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbldelrid,
  .tableValidator = &kTable_dbldelrid,
  .insideParamNames = kParamNames_dbldelrid_inside,
  .afterParamNames = kParamNames_dbldelrid_after,
},
{
  .name = std::string_view{"dbledit"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbledit,
  .tableValidator = &kTable_dbledit,
  .insideParamNames = kParamNames_dbledit_inside,
},
{
  .name = std::string_view{"dbledit2"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(6), .maxParamsInside = Arity::finite(6), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbledit2,
  .tableValidator = &kTable_dbledit2,
  .insideParamNames = kParamNames_dbledit2_inside,
},
{
  .name = std::string_view{"dbledit2_unrelated"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(5), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbledit2_unrelated,
  .tableValidator = &kTable_dbledit2_unrelated,
  .insideParamNames = kParamNames_dbledit2_unrelated_inside,
},
{
  .name = std::string_view{"dblfind"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblfind,
  .tableValidator = &kTable_dblfind,
  .insideParamNames = kParamNames_dblfind_inside,
  .afterParamNames = kParamNames_dblfind_after,
},
{
  .name = std::string_view{"dblgetval"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(4), .maxParamsInside = Arity::finite(5), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblgetval,
  .tableValidator = &kTable_dblgetval,
  .insideParamNames = kParamNames_dblgetval_inside,
},
{
  .name = std::string_view{"dblist"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblist,
  .tableValidator = &kTable_dblist,
  .insideParamNames = kParamNames_dblist_inside,
},
{
  .name = std::string_view{"dblistnum"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblistnum,
  .tableValidator = &kTable_dblistnum,
  .insideParamNames = kParamNames_dblistnum_inside,
},
{
  .name = std::string_view{"dblopen"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblopen,
  .tableValidator = &kTable_dblopen,
  .insideParamNames = kParamNames_dblopen_inside,
  .afterParamNames = kParamNames_dblopen_after,
},
{
  .name = std::string_view{"dblopenadd"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblopenadd,
  .tableValidator = &kTable_dblopenadd,
  .afterParamNames = kParamNames_dblopenadd_after,
},
{
  .name = std::string_view{"dblopendel"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblopendel,
  .tableValidator = &kTable_dblopendel,
  .afterParamNames = kParamNames_dblopendel_after,
},
{
  .name = std::string_view{"dblopensort"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblopensort,
  .tableValidator = &kTable_dblopensort,
  .insideParamNames = kParamNames_dblopensort_inside,
  .afterParamNames = kParamNames_dblopensort_after,
},
{
  .name = std::string_view{"dblprint"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(4), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblprint,
  .tableValidator = &kTable_dblprint,
  .insideParamNames = kParamNames_dblprint_inside,
  .afterParamNames = kParamNames_dblprint_after,
},
{
  .name = std::string_view{"dblselect"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(6), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblselect,
  .tableValidator = &kTable_dblselect,
  .insideParamNames = kParamNames_dblselect_inside,
},
{
  .name = std::string_view{"dblselectn"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(7), .maxParamsInside = Arity::finite(7), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dblselectn,
  .insideParamNames = kParamNames_dblselectn_inside,
},
{
  .name = std::string_view{"dblsort"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblsort,
  .tableValidator = &kTable_dblsort,
  .insideParamNames = kParamNames_dblsort_inside,
  .afterParamNames = kParamNames_dblsort_after,
},
{
  .name = std::string_view{"dblstore"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblstore,
  .tableValidator = &kTable_dblstore,
  .insideParamNames = kParamNames_dblstore_inside,
},
{
  .name = std::string_view{"dblvalid"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dblvalid,
  .tableValidator = &kTable_dblvalid,
  .insideParamNames = kParamNames_dblvalid_inside,
},
{
  .name = std::string_view{"dbname"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbname,
  .tableValidator = &kTable_dbname,
  .insideParamNames = kParamNames_dbname_inside,
},
{
  .name = std::string_view{"dbopen"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbopen,
  .tableValidator = &kTable_dbopen,
  .insideParamNames = kParamNames_dbopen_inside,
  .afterParamNames = kParamNames_dbopen_after,
},
{
  .name = std::string_view{"dbpage"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbpage,
  .tableValidator = &kTable_dbpage,
  .insideParamNames = kParamNames_dbpage_inside,
},
{
  .name = std::string_view{"dbpage2"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbpage2,
  .tableValidator = &kTable_dbpage2,
  .insideParamNames = kParamNames_dbpage2_inside,
},
{
  .name = std::string_view{"dbpicformlist"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(6), .maxParamsOutside = Arity::finite(6), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbpicformlist,
  .tableValidator = &kTable_dbpicformlist,
  .insideParamNames = kParamNames_dbpicformlist_inside,
},
{
  .name = std::string_view{"dbprint"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(4), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbprint,
  .tableValidator = &kTable_dbprint,
  .insideParamNames = kParamNames_dbprint_inside,
  .afterParamNames = kParamNames_dbprint_after,
},
{
  .name = std::string_view{"dbputall"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbputall,
  .tableValidator = &kTable_dbputall,
  .insideParamNames = kParamNames_dbputall_inside,
  .afterParamNames = kParamNames_dbputall_after,
},
{
  .name = std::string_view{"dbputf"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbputf,
  .tableValidator = &kTable_dbputf,
  .insideParamNames = kParamNames_dbputf_inside,
  .afterParamNames = kParamNames_dbputf_after,
},
{
  .name = std::string_view{"dbrollout"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbrollout,
  .tableValidator = &kTable_dbrollout,
  .insideParamNames = kParamNames_dbrollout_inside,
  .afterParamNames = kParamNames_dbrollout_after,
},
{
  .name = std::string_view{"dbrowstatus"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbrowstatus,
  .tableValidator = &kTable_dbrowstatus,
  .insideParamNames = kParamNames_dbrowstatus_inside,
},
{
  .name = std::string_view{"dbsave"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbsave,
  .tableValidator = &kTable_dbsave,
  .insideParamNames = kParamNames_dbsave_inside,
},
{
  .name = std::string_view{"dbselect"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(6), .maxParamsOutside = Arity::finite(6), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbselect,
  .tableValidator = &kTable_dbselect,
  .insideParamNames = kParamNames_dbselect_inside,
  .afterParamNames = kParamNames_dbselect_after,
},
{
  .name = std::string_view{"dbselector_inp"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbselector_inp,
  .tableValidator = &kTable_dbselector_inp,
  .insideParamNames = kParamNames_dbselector_inp_inside,
},
{
  .name = std::string_view{"dbsetactrow"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbsetactrow,
  .tableValidator = &kTable_dbsetactrow,
  .insideParamNames = kParamNames_dbsetactrow_inside,
  .afterParamNames = kParamNames_dbsetactrow_after,
},
{
  .name = std::string_view{"dbtranslate"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(4), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbtranslate,
  .tableValidator = &kTable_dbtranslate,
  .insideParamNames = kParamNames_dbtranslate_inside,
  .afterParamNames = kParamNames_dbtranslate_after,
},
{
  .name = std::string_view{"dbunset"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbunset,
  .tableValidator = &kTable_dbunset,
  .insideParamNames = kParamNames_dbunset_inside,
},
{
  .name = std::string_view{"dbvalid"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dbvalid,
  .tableValidator = &kTable_dbvalid,
  .insideParamNames = kParamNames_dbvalid_inside,
},
{
  .name = std::string_view{"debug"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = true, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_debug,
  .afterParamNames = kParamNames_debug_after,
},
{
  .name = std::string_view{"del_joint_det"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_del_joint_det,
  .tableValidator = &kTable_del_joint_det,
  .insideParamNames = kParamNames_del_joint_det_inside,
},
{
  .name = std::string_view{"del_object"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_del_object,
  .tableValidator = &kTable_del_object,
  .insideParamNames = kParamNames_del_object_inside,
},
{
  .name = std::string_view{"dircreate"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = true},
  .strictMode = &kStrict_dircreate,
  .tableValidator = &kTable_dircreate,
  .insideParamNames = kParamNames_dircreate_inside,
},
{
  .name = std::string_view{"disconnect"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_disconnect,
  .tableValidator = &kTable_disconnect,
  .insideParamNames = kParamNames_disconnect_inside,
},
{
  .name = std::string_view{"drop_poly"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_drop_poly,
  .tableValidator = &kTable_drop_poly,
  .insideParamNames = kParamNames_drop_poly_inside,
},
{
  .name = std::string_view{"dwg_to_base"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dwg_to_base,
  .tableValidator = &kTable_dwg_to_base,
  .insideParamNames = kParamNames_dwg_to_base_inside,
},
{
  .name = std::string_view{"dwg_to_mm"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_dwg_to_mm,
  .tableValidator = &kTable_dwg_to_mm,
  .insideParamNames = kParamNames_dwg_to_mm_inside,
},
{
  .name = std::string_view{"dwgactivate"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = true},
  .tableValidator = &kTable_dwgactivate,
  .insideParamNames = kParamNames_dwgactivate_inside,
},
{
  .name = std::string_view{"dwgclose"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dwgclose,
  .afterParamNames = kParamNames_dwgclose_after,
},
{
  .name = std::string_view{"dwgempty"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dwgempty,
},
{
  .name = std::string_view{"dwgopen_bg"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(6), .maxParamsInside = Arity::finite(6), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dwgopen_bg,
  .insideParamNames = kParamNames_dwgopen_bg_inside,
},
{
  .name = std::string_view{"dwgredraw"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dwgredraw,
},
{
  .name = std::string_view{"dwgsetlevels"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dwgsetlevels,
  .afterParamNames = kParamNames_dwgsetlevels_after,
},
{
  .name = std::string_view{"dwgsetlimits"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dwgsetlimits,
  .afterParamNames = kParamNames_dwgsetlimits_after,
},
{
  .name = std::string_view{"dwgsetscale"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dwgsetscale,
  .afterParamNames = kParamNames_dwgsetscale_after,
},
{
  .name = std::string_view{"dwgstore"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dwgstore,
  .insideParamNames = kParamNames_dwgstore_inside,
},
{
  .name = std::string_view{"dwgupdatetext"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_dwgupdatetext,
},
{
  .name = std::string_view{"edit_obj_data"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_edit_obj_data,
  .tableValidator = &kTable_edit_obj_data,
  .insideParamNames = kParamNames_edit_obj_data_inside,
},
{
  .name = std::string_view{"eof"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_eof,
  .insideParamNames = kParamNames_eof_inside,
},
{
  .name = std::string_view{"exit"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = true, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_exit,
  .afterParamNames = kParamNames_exit_after,
},
{
  .name = std::string_view{"file_exists"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_file_exists,
  .tableValidator = &kTable_file_exists,
  .insideParamNames = kParamNames_file_exists_inside,
},
{
  .name = std::string_view{"filecopy"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = true, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_filecopy,
  .tableValidator = &kTable_filecopy,
  .afterParamNames = kParamNames_filecopy_after,
},
{
  .name = std::string_view{"filepath_custom"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_filepath_custom,
  .insideParamNames = kParamNames_filepath_custom_inside,
},
{
  .name = std::string_view{"fileremove"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = true},
  .tableValidator = &kTable_fileremove,
},
{
  .name = std::string_view{"findstr"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = true, .parenthesesOptional = false},
  .tableValidator = &kTable_findstr,
  .insideParamNames = kParamNames_findstr_inside,
},
{
  .name = std::string_view{"findstri"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = true, .parenthesesOptional = false},
  .tableValidator = &kTable_findstri,
  .insideParamNames = kParamNames_findstri_inside,
},
{
  .name = std::string_view{"findstrr"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = true, .parenthesesOptional = false},
  .strictMode = &kStrict_findstrr,
  .tableValidator = &kTable_findstrr,
  .insideParamNames = kParamNames_findstrr_inside,
},
{
  .name = std::string_view{"findstrri"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = true, .parenthesesOptional = false},
  .strictMode = &kStrict_findstrri,
  .tableValidator = &kTable_findstrri,
  .insideParamNames = kParamNames_findstrri_inside,
},
{
  .name = std::string_view{"folder_files"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_folder_files,
  .insideParamNames = kParamNames_folder_files_inside,
},
{
  .name = std::string_view{"function"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_function,
},
{
  .name = std::string_view{"get"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_get,
  .insideParamNames = kParamNames_get_inside,
},
{
  .name = std::string_view{"get_actual_area"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_actual_area,
  .tableValidator = &kTable_get_actual_area,
  .insideParamNames = kParamNames_get_actual_area_inside,
},
{
  .name = std::string_view{"get_actual_pcend"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_actual_pcend,
  .tableValidator = &kTable_get_actual_pcend,
  .insideParamNames = kParamNames_get_actual_pcend_inside,
},
{
  .name = std::string_view{"get_actual_piece"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_actual_piece,
  .tableValidator = &kTable_get_actual_piece,
  .insideParamNames = kParamNames_get_actual_piece_inside,
},
{
  .name = std::string_view{"get_area_clips_with_edges"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(4), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_area_clips_with_edges,
  .tableValidator = &kTable_get_area_clips_with_edges,
  .insideParamNames = kParamNames_get_area_clips_with_edges_inside,
},
{
  .name = std::string_view{"get_area_param"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_area_param,
  .customValidator = CustomValidatorId::GetAreaParam,
  .insideParamNames = kParamNames_get_area_param_inside,
},
{
  .name = std::string_view{"get_area_plane"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_area_plane,
  .tableValidator = &kTable_get_area_plane,
  .insideParamNames = kParamNames_get_area_plane_inside,
  .afterParamNames = kParamNames_get_area_plane_after,
},
{
  .name = std::string_view{"get_ctr_edge"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_ctr_edge,
  .tableValidator = &kTable_get_ctr_edge,
  .insideParamNames = kParamNames_get_ctr_edge_inside,
},
{
  .name = std::string_view{"get_edge_dir"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_edge_dir,
  .tableValidator = &kTable_get_edge_dir,
  .insideParamNames = kParamNames_get_edge_dir_inside,
  .afterParamNames = kParamNames_get_edge_dir_after,
},
{
  .name = std::string_view{"get_floor_level_name"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_floor_level_name,
  .tableValidator = &kTable_get_floor_level_name,
  .insideParamNames = kParamNames_get_floor_level_name_inside,
},
{
  .name = std::string_view{"get_joint_param"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_joint_param,
  .tableValidator = &kTable_get_joint_param,
  .insideParamNames = kParamNames_get_joint_param_inside,
},
{
  .name = std::string_view{"get_log_wall_param"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_log_wall_param,
  .tableValidator = &kTable_get_log_wall_param,
  .insideParamNames = kParamNames_get_log_wall_param_inside,
},
{
  .name = std::string_view{"get_macro_param"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_macro_param,
  .tableValidator = &kTable_get_macro_param,
  .insideParamNames = kParamNames_get_macro_param_inside,
},
{
  .name = std::string_view{"get_material_param"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_material_param,
  .tableValidator = &kTable_get_material_param,
  .insideParamNames = kParamNames_get_material_param_inside,
},
{
  .name = std::string_view{"get_obj_param"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_get_obj_param,
  .insideParamNames = kParamNames_get_obj_param_inside,
},
{
  .name = std::string_view{"get_obj_size"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(7), .maxParamsInside = Arity::finite(7), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_obj_size,
  .tableValidator = &kTable_get_obj_size,
  .insideParamNames = kParamNames_get_obj_size_inside,
},
{
  .name = std::string_view{"get_object_type"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_get_object_type,
  .insideParamNames = kParamNames_get_object_type_inside,
},
{
  .name = std::string_view{"get_origin"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_origin,
  .tableValidator = &kTable_get_origin,
  .insideParamNames = kParamNames_get_origin_inside,
},
{
  .name = std::string_view{"get_origin_pnt"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_origin_pnt,
  .tableValidator = &kTable_get_origin_pnt,
  .insideParamNames = kParamNames_get_origin_pnt_inside,
  .afterParamNames = kParamNames_get_origin_pnt_after,
},
{
  .name = std::string_view{"get_origin_pos"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(4), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_origin_pos,
  .tableValidator = &kTable_get_origin_pos,
  .insideParamNames = kParamNames_get_origin_pos_inside,
  .afterParamNames = kParamNames_get_origin_pos_after,
},
{
  .name = std::string_view{"get_panel"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_panel,
  .tableValidator = &kTable_get_panel,
  .insideParamNames = kParamNames_get_panel_inside,
},
{
  .name = std::string_view{"get_panel_core"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_panel_core,
  .tableValidator = &kTable_get_panel_core,
  .insideParamNames = kParamNames_get_panel_core_inside,
},
{
  .name = std::string_view{"get_parent"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_parent,
  .tableValidator = &kTable_get_parent,
  .insideParamNames = kParamNames_get_parent_inside,
},
{
  .name = std::string_view{"get_piece_dir"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_piece_dir,
  .tableValidator = &kTable_get_piece_dir,
  .insideParamNames = kParamNames_get_piece_dir_inside,
  .afterParamNames = kParamNames_get_piece_dir_after,
},
{
  .name = std::string_view{"get_piece_end_trims"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_piece_end_trims,
  .tableValidator = &kTable_get_piece_end_trims,
  .insideParamNames = kParamNames_get_piece_end_trims_inside,
},
{
  .name = std::string_view{"get_piece_localp"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_piece_localp,
  .tableValidator = &kTable_get_piece_localp,
  .insideParamNames = kParamNames_get_piece_localp_inside,
  .afterParamNames = kParamNames_get_piece_localp_after,
},
{
  .name = std::string_view{"get_piece_point"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_piece_point,
  .tableValidator = &kTable_get_piece_point,
  .insideParamNames = kParamNames_get_piece_point_inside,
  .afterParamNames = kParamNames_get_piece_point_after,
},
{
  .name = std::string_view{"get_piece_tan"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_piece_tan,
  .tableValidator = &kTable_get_piece_tan,
  .insideParamNames = kParamNames_get_piece_tan_inside,
  .afterParamNames = kParamNames_get_piece_tan_after,
},
{
  .name = std::string_view{"get_pnt_param"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_pnt_param,
  .tableValidator = &kTable_get_pnt_param,
  .insideParamNames = kParamNames_get_pnt_param_inside,
  .afterParamNames = kParamNames_get_pnt_param_after,
},
{
  .name = std::string_view{"get_poly_ctr"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_poly_ctr,
  .tableValidator = &kTable_get_poly_ctr,
  .insideParamNames = kParamNames_get_poly_ctr_inside,
},
{
  .name = std::string_view{"get_poly_lim"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(4), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_poly_lim,
  .tableValidator = &kTable_get_poly_lim,
  .insideParamNames = kParamNames_get_poly_lim_inside,
},
{
  .name = std::string_view{"get_reactor_pos"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(6), .maxParamsInside = Arity::finite(6), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_reactor_pos,
  .tableValidator = &kTable_get_reactor_pos,
  .insideParamNames = kParamNames_get_reactor_pos_inside,
},
{
  .name = std::string_view{"get_section_param"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_section_param,
  .tableValidator = &kTable_get_section_param,
  .insideParamNames = kParamNames_get_section_param_inside,
},
{
  .name = std::string_view{"get_sheet_ctr"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_sheet_ctr,
  .tableValidator = &kTable_get_sheet_ctr,
  .insideParamNames = kParamNames_get_sheet_ctr_inside,
},
{
  .name = std::string_view{"get_sheet_type"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_sheet_type,
  .tableValidator = &kTable_get_sheet_type,
  .insideParamNames = kParamNames_get_sheet_type_inside,
},
{
  .name = std::string_view{"get_struct_core"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_struct_core,
  .tableValidator = &kTable_get_struct_core,
  .insideParamNames = kParamNames_get_struct_core_inside,
},
{
  .name = std::string_view{"get_ultimate_pnt"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_ultimate_pnt,
  .tableValidator = &kTable_get_ultimate_pnt,
  .insideParamNames = kParamNames_get_ultimate_pnt_inside,
  .afterParamNames = kParamNames_get_ultimate_pnt_after,
},
{
  .name = std::string_view{"get_vxgeom"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_vxgeom,
  .tableValidator = &kTable_get_vxgeom,
  .insideParamNames = kParamNames_get_vxgeom_inside,
  .afterParamNames = kParamNames_get_vxgeom_after,
},
{
  .name = std::string_view{"get_vxgeom_len"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_vxgeom_len,
  .tableValidator = &kTable_get_vxgeom_len,
  .insideParamNames = kParamNames_get_vxgeom_len_inside,
},
{
  .name = std::string_view{"get_vxgeom_point"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_vxgeom_point,
  .tableValidator = &kTable_get_vxgeom_point,
  .insideParamNames = kParamNames_get_vxgeom_point_inside,
  .afterParamNames = kParamNames_get_vxgeom_point_after,
},
{
  .name = std::string_view{"get_vxgeom_tan"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_vxgeom_tan,
  .tableValidator = &kTable_get_vxgeom_tan,
  .insideParamNames = kParamNames_get_vxgeom_tan_inside,
  .afterParamNames = kParamNames_get_vxgeom_tan_after,
},
{
  .name = std::string_view{"get_vxtype_main"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_vxtype_main,
  .tableValidator = &kTable_get_vxtype_main,
  .insideParamNames = kParamNames_get_vxtype_main_inside,
},
{
  .name = std::string_view{"get_wall_from_wpnl"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_wall_from_wpnl,
  .tableValidator = &kTable_get_wall_from_wpnl,
  .insideParamNames = kParamNames_get_wall_from_wpnl_inside,
},
{
  .name = std::string_view{"get_wall_localp"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_wall_localp,
  .tableValidator = &kTable_get_wall_localp,
  .insideParamNames = kParamNames_get_wall_localp_inside,
  .afterParamNames = kParamNames_get_wall_localp_after,
},
{
  .name = std::string_view{"get_wall_type"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_get_wall_type,
  .tableValidator = &kTable_get_wall_type,
  .insideParamNames = kParamNames_get_wall_type_inside,
},
{
  .name = std::string_view{"group_updating"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_group_updating,
  .afterParamNames = kParamNames_group_updating_after,
},
{
  .name = std::string_view{"groupf"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_groupf,
  .insideParamNames = kParamNames_groupf_inside,
  .afterParamNames = kParamNames_groupf_after,
},
{
  .name = std::string_view{"groupv"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(99), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_groupv,
  .insideParamNames = kParamNames_groupv_inside,
  .afterParamNames = kParamNames_groupv_after,
},
{
  .name = std::string_view{"inch_to_dwg"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_inch_to_dwg,
  .tableValidator = &kTable_inch_to_dwg,
  .insideParamNames = kParamNames_inch_to_dwg_inside,
},
{
  .name = std::string_view{"init_iterator"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_init_iterator,
  .tableValidator = &kTable_init_iterator,
  .insideParamNames = kParamNames_init_iterator_inside,
  .afterParamNames = kParamNames_init_iterator_after,
},
{
  .name = std::string_view{"int"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_int,
  .insideParamNames = kParamNames_int_inside,
},
{
  .name = std::string_view{"int_part"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_int_part,
  .insideParamNames = kParamNames_int_part_inside,
},
{
  .name = std::string_view{"is_adapt_act_pos"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_is_adapt_act_pos,
  .tableValidator = &kTable_is_adapt_act_pos,
  .insideParamNames = kParamNames_is_adapt_act_pos_inside,
},
{
  .name = std::string_view{"is_crossing_pce"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_is_crossing_pce,
  .tableValidator = &kTable_is_crossing_pce,
  .insideParamNames = kParamNames_is_crossing_pce_inside,
},
{
  .name = std::string_view{"is_in_vxgeom"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(4), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_is_in_vxgeom,
  .tableValidator = &kTable_is_in_vxgeom,
  .insideParamNames = kParamNames_is_in_vxgeom_inside,
},
{
  .name = std::string_view{"is_point_inside"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_is_point_inside,
  .tableValidator = &kTable_is_point_inside,
  .insideParamNames = kParamNames_is_point_inside_inside,
},
{
  .name = std::string_view{"is_struct_in_pdm"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_is_struct_in_pdm,
},
{
  .name = std::string_view{"len"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_len,
  .insideParamNames = kParamNames_len_inside,
},
{
  .name = std::string_view{"linewidth"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_linewidth,
  .afterParamNames = kParamNames_linewidth_after,
},
{
  .name = std::string_view{"map_add_map"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_map_add_map,
  .insideParamNames = kParamNames_map_add_map_inside,
},
{
  .name = std::string_view{"map_clear"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_map_clear,
  .insideParamNames = kParamNames_map_clear_inside,
},
{
  .name = std::string_view{"map_cmp"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_map_cmp,
  .insideParamNames = kParamNames_map_cmp_inside,
},
{
  .name = std::string_view{"map_del_map"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_map_del_map,
  .insideParamNames = kParamNames_map_del_map_inside,
},
{
  .name = std::string_view{"map_diff_keys"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_map_diff_keys,
  .insideParamNames = kParamNames_map_diff_keys_inside,
},
{
  .name = std::string_view{"map_edit"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_map_edit,
  .insideParamNames = kParamNames_map_edit_inside,
},
{
  .name = std::string_view{"map_find_key"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_map_find_key,
  .insideParamNames = kParamNames_map_find_key_inside,
},
{
  .name = std::string_view{"map_find_value"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_map_find_value,
  .insideParamNames = kParamNames_map_find_value_inside,
},
{
  .name = std::string_view{"map_from_dblist"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(5), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_map_from_dblist,
  .tableValidator = &kTable_map_from_dblist,
  .insideParamNames = kParamNames_map_from_dblist_inside,
},
{
  .name = std::string_view{"map_from_dbrow"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_map_from_dbrow,
  .tableValidator = &kTable_map_from_dbrow,
  .insideParamNames = kParamNames_map_from_dbrow_inside,
},
{
  .name = std::string_view{"map_get"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_map_get,
  .insideParamNames = kParamNames_map_get_inside,
},
{
  .name = std::string_view{"map_get_first"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_map_get_first,
  .insideParamNames = kParamNames_map_get_first_inside,
},
{
  .name = std::string_view{"map_get_next"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_map_get_next,
  .insideParamNames = kParamNames_map_get_next_inside,
},
{
  .name = std::string_view{"map_key_at"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_map_key_at,
  .insideParamNames = kParamNames_map_key_at_inside,
},
{
  .name = std::string_view{"map_read"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_map_read,
  .insideParamNames = kParamNames_map_read_inside,
},
{
  .name = std::string_view{"map_save"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_map_save,
  .tableValidator = &kTable_map_save,
  .insideParamNames = kParamNames_map_save_inside,
},
{
  .name = std::string_view{"map_set"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_map_set,
  .insideParamNames = kParamNames_map_set_inside,
},
{
  .name = std::string_view{"map_size"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(0), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_map_size,
  .tableValidator = &kTable_map_size,
  .insideParamNames = kParamNames_map_size_inside,
},
{
  .name = std::string_view{"map_store"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_map_store,
  .tableValidator = &kTable_map_store,
  .insideParamNames = kParamNames_map_store_inside,
},
{
  .name = std::string_view{"map_to_dbrow"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_map_to_dbrow,
  .tableValidator = &kTable_map_to_dbrow,
  .insideParamNames = kParamNames_map_to_dbrow_inside,
},
{
  .name = std::string_view{"messagebox"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_messagebox,
  .afterParamNames = kParamNames_messagebox_after,
},
{
  .name = std::string_view{"milliseconds_since_1970"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_milliseconds_since_1970,
},
{
  .name = std::string_view{"mm_to_dwg"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_mm_to_dwg,
  .insideParamNames = kParamNames_mm_to_dwg_inside,
},
{
  .name = std::string_view{"modelopen"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_modelopen,
},
{
  .name = std::string_view{"modelstore"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_modelstore,
  .insideParamNames = kParamNames_modelstore_inside,
},
{
  .name = std::string_view{"new_djoint"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(8), .maxParamsInside = Arity::finite(8), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_new_djoint,
  .tableValidator = &kTable_new_djoint,
  .insideParamNames = kParamNames_new_djoint_inside,
},
{
  .name = std::string_view{"new_feature"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::unbounded(), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_new_feature,
  .insideParamNames = kParamNames_new_feature_inside,
},
{
  .name = std::string_view{"new_iterator"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .customValidator = CustomValidatorId::NewIterator,
  .insideParamNames = kParamNames_new_iterator_inside,
},
{
  .name = std::string_view{"new_macro"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(8), .maxParamsInside = Arity::finite(10), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_new_macro,
  .tableValidator = &kTable_new_macro,
  .insideParamNames = kParamNames_new_macro_inside,
},
{
  .name = std::string_view{"new_ncaccessory"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(9), .maxParamsInside = Arity::unbounded(), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_new_ncaccessory,
  .tableValidator = &kTable_new_ncaccessory,
  .insideParamNames = kParamNames_new_ncaccessory_inside,
},
{
  .name = std::string_view{"new_piece"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(8), .maxParamsInside = Arity::finite(10), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_new_piece,
  .tableValidator = &kTable_new_piece,
  .insideParamNames = kParamNames_new_piece_inside,
},
{
  .name = std::string_view{"new_piece2"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_new_piece2,
  .tableValidator = &kTable_new_piece2,
  .insideParamNames = kParamNames_new_piece2_inside,
},
{
  .name = std::string_view{"new_sheet"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(6), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_new_sheet,
  .tableValidator = &kTable_new_sheet,
  .insideParamNames = kParamNames_new_sheet_inside,
},
{
  .name = std::string_view{"new_vxgeom"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_new_vxgeom,
  .tableValidator = &kTable_new_vxgeom,
  .insideParamNames = kParamNames_new_vxgeom_inside,
  .afterParamNames = kParamNames_new_vxgeom_after,
},
{
  .name = std::string_view{"next_item"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_next_item,
  .insideParamNames = kParamNames_next_item_inside,
},
{
  .name = std::string_view{"note"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_note,
  .insideParamNames = kParamNames_note_inside,
  .afterParamNames = kParamNames_note_after,
},
{
  .name = std::string_view{"notewinclose"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_notewinclose,
  .insideParamNames = kParamNames_notewinclose_inside,
},
{
  .name = std::string_view{"notewinopen"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_notewinopen,
  .insideParamNames = kParamNames_notewinopen_inside,
  .afterParamNames = kParamNames_notewinopen_after,
},
{
  .name = std::string_view{"numeric_string"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_numeric_string,
  .insideParamNames = kParamNames_numeric_string_inside,
},
{
  .name = std::string_view{"offset_vxgeom"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(4), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_offset_vxgeom,
  .tableValidator = &kTable_offset_vxgeom,
  .insideParamNames = kParamNames_offset_vxgeom_inside,
  .afterParamNames = kParamNames_offset_vxgeom_after,
},
{
  .name = std::string_view{"open"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_open,
  .insideParamNames = kParamNames_open_inside,
  .afterParamNames = kParamNames_open_after,
},
{
  .name = std::string_view{"pnt_inside_poly"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_pnt_inside_poly,
  .tableValidator = &kTable_pnt_inside_poly,
  .insideParamNames = kParamNames_pnt_inside_poly_inside,
},
{
  .name = std::string_view{"pnt_to_plane"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(5), .maxParamsInside = Arity::finite(5), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_pnt_to_plane,
  .customValidator = CustomValidatorId::PntToPlane,
  .insideParamNames = kParamNames_pnt_to_plane_inside,
},
{
  .name = std::string_view{"point_to_piece"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_point_to_piece,
  .tableValidator = &kTable_point_to_piece,
  .insideParamNames = kParamNames_point_to_piece_inside,
  .afterParamNames = kParamNames_point_to_piece_after,
},
{
  .name = std::string_view{"point_to_vxgeom"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_point_to_vxgeom,
  .tableValidator = &kTable_point_to_vxgeom,
  .insideParamNames = kParamNames_point_to_vxgeom_inside,
  .afterParamNames = kParamNames_point_to_vxgeom_after,
},
{
  .name = std::string_view{"points_to_poly"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_points_to_poly,
  .tableValidator = &kTable_points_to_poly,
  .insideParamNames = kParamNames_points_to_poly_inside,
  .afterParamNames = kParamNames_points_to_poly_after,
},
{
  .name = std::string_view{"proj_to_piece"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(7), .maxParamsInside = Arity::finite(7), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_proj_to_piece,
  .tableValidator = &kTable_proj_to_piece,
  .insideParamNames = kParamNames_proj_to_piece_inside,
},
{
  .name = std::string_view{"proj_vxgeom"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(5), .maxParamsOutside = Arity::finite(5), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_proj_vxgeom,
  .tableValidator = &kTable_proj_vxgeom,
  .insideParamNames = kParamNames_proj_vxgeom_inside,
  .afterParamNames = kParamNames_proj_vxgeom_after,
},
{
  .name = std::string_view{"proj_vxgeom_dir"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(4), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_proj_vxgeom_dir,
  .tableValidator = &kTable_proj_vxgeom_dir,
  .insideParamNames = kParamNames_proj_vxgeom_dir_inside,
  .afterParamNames = kParamNames_proj_vxgeom_dir_after,
},
{
  .name = std::string_view{"randomnumber"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_randomnumber,
  .tableValidator = &kTable_randomnumber,
  .insideParamNames = kParamNames_randomnumber_inside,
},
{
  .name = std::string_view{"read"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_read,
  .insideParamNames = kParamNames_read_inside,
},
{
  .name = std::string_view{"replace"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_replace,
  .insideParamNames = kParamNames_replace_inside,
},
{
  .name = std::string_view{"run_open"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_run_open,
  .insideParamNames = kParamNames_run_open_inside,
},
{
  .name = std::string_view{"section_to_poly"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::finite(5), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_section_to_poly,
  .tableValidator = &kTable_section_to_poly,
  .insideParamNames = kParamNames_section_to_poly_inside,
  .afterParamNames = kParamNames_section_to_poly_after,
},
{
  .name = std::string_view{"set"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = true, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_set,
  .afterParamNames = kParamNames_set_after,
},
{
  .name = std::string_view{"set_base_label"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_base_label,
  .tableValidator = &kTable_set_base_label,
  .insideParamNames = kParamNames_set_base_label_inside,
  .afterParamNames = kParamNames_set_base_label_after,
},
{
  .name = std::string_view{"set_djmember"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_djmember,
  .tableValidator = &kTable_set_djmember,
  .insideParamNames = kParamNames_set_djmember_inside,
  .afterParamNames = kParamNames_set_djmember_after,
},
{
  .name = std::string_view{"set_djparam"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_djparam,
  .cleanupRules = &kCleanup_set_djparam,
  .tableValidator = &kTable_set_djparam,
  .insideParamNames = kParamNames_set_djparam_inside,
  .afterParamNames = kParamNames_set_djparam_after,
},
{
  .name = std::string_view{"set_edge_shape"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_edge_shape,
  .tableValidator = &kTable_set_edge_shape,
  .insideParamNames = kParamNames_set_edge_shape_inside,
},
{
  .name = std::string_view{"set_joint_param"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_joint_param,
  .cleanupRules = &kCleanup_set_joint_param,
  .tableValidator = &kTable_set_joint_param,
  .insideParamNames = kParamNames_set_joint_param_inside,
  .afterParamNames = kParamNames_set_joint_param_after,
},
{
  .name = std::string_view{"set_joint_punch"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_joint_punch,
  .tableValidator = &kTable_set_joint_punch,
  .insideParamNames = kParamNames_set_joint_punch_inside,
  .afterParamNames = kParamNames_set_joint_punch_after,
},
{
  .name = std::string_view{"set_macro_form"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_macro_form,
  .tableValidator = &kTable_set_macro_form,
  .insideParamNames = kParamNames_set_macro_form_inside,
  .afterParamNames = kParamNames_set_macro_form_after,
},
{
  .name = std::string_view{"set_macro_param"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_macro_param,
  .tableValidator = &kTable_set_macro_param,
  .insideParamNames = kParamNames_set_macro_param_inside,
  .afterParamNames = kParamNames_set_macro_param_after,
},
{
  .name = std::string_view{"set_obj_param"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .cleanupRules = &kCleanup_set_obj_param,
  .tableValidator = &kTable_set_obj_param,
  .insideParamNames = kParamNames_set_obj_param_inside,
  .afterParamNames = kParamNames_set_obj_param_after,
},
{
  .name = std::string_view{"set_origin_pos"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(4), .maxParamsOutside = Arity::finite(4), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_origin_pos,
  .tableValidator = &kTable_set_origin_pos,
  .insideParamNames = kParamNames_set_origin_pos_inside,
  .afterParamNames = kParamNames_set_origin_pos_after,
},
{
  .name = std::string_view{"set_piece_inst"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_piece_inst,
  .tableValidator = &kTable_set_piece_inst,
  .insideParamNames = kParamNames_set_piece_inst_inside,
  .afterParamNames = kParamNames_set_piece_inst_after,
},
{
  .name = std::string_view{"set_piece_pos"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(6), .maxParamsInside = Arity::finite(6), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_piece_pos,
  .tableValidator = &kTable_set_piece_pos,
  .insideParamNames = kParamNames_set_piece_pos_inside,
},
{
  .name = std::string_view{"set_piece_sect"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(6), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_piece_sect,
  .tableValidator = &kTable_set_piece_sect,
  .insideParamNames = kParamNames_set_piece_sect_inside,
},
{
  .name = std::string_view{"set_piece_set"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_piece_set,
  .tableValidator = &kTable_set_piece_set,
  .insideParamNames = kParamNames_set_piece_set_inside,
  .afterParamNames = kParamNames_set_piece_set_after,
},
{
  .name = std::string_view{"set_pnt_param"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_pnt_param,
  .tableValidator = &kTable_set_pnt_param,
  .insideParamNames = kParamNames_set_pnt_param_inside,
  .afterParamNames = kParamNames_set_pnt_param_after,
},
{
  .name = std::string_view{"set_poly_pleq"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_poly_pleq,
  .tableValidator = &kTable_set_poly_pleq,
  .insideParamNames = kParamNames_set_poly_pleq_inside,
  .afterParamNames = kParamNames_set_poly_pleq_after,
},
{
  .name = std::string_view{"set_regenerable"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_regenerable,
  .tableValidator = &kTable_set_regenerable,
  .insideParamNames = kParamNames_set_regenerable_inside,
  .afterParamNames = kParamNames_set_regenerable_after,
},
{
  .name = std::string_view{"set_same_tlink"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_same_tlink,
  .tableValidator = &kTable_set_same_tlink,
  .insideParamNames = kParamNames_set_same_tlink_inside,
  .afterParamNames = kParamNames_set_same_tlink_after,
},
{
  .name = std::string_view{"set_same_visib"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_same_visib,
  .tableValidator = &kTable_set_same_visib,
  .insideParamNames = kParamNames_set_same_visib_inside,
  .afterParamNames = kParamNames_set_same_visib_after,
},
{
  .name = std::string_view{"set_sheet_shape"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::unbounded(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_sheet_shape,
  .tableValidator = &kTable_set_sheet_shape,
  .insideParamNames = kParamNames_set_sheet_shape_inside,
  .afterParamNames = kParamNames_set_sheet_shape_after,
},
{
  .name = std::string_view{"set_visibility"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_set_visibility,
  .tableValidator = &kTable_set_visibility,
  .insideParamNames = kParamNames_set_visibility_inside,
  .afterParamNames = kParamNames_set_visibility_after,
},
{
  .name = std::string_view{"show_error"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = true, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_show_error,
  .tableValidator = &kTable_show_error,
  .afterParamNames = kParamNames_show_error_after,
},
{
  .name = std::string_view{"shrink_poly"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_shrink_poly,
  .tableValidator = &kTable_shrink_poly,
  .insideParamNames = kParamNames_shrink_poly_inside,
  .afterParamNames = kParamNames_shrink_poly_after,
},
{
  .name = std::string_view{"strfield"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_strfield,
  .insideParamNames = kParamNames_strfield_inside,
},
{
  .name = std::string_view{"system"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_system,
  .insideParamNames = kParamNames_system_inside,
},
{
  .name = std::string_view{"tan"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_tan,
  .insideParamNames = kParamNames_tan_inside,
},
{
  .name = std::string_view{"text_type"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::omitted(), .maxParamsInside = Arity::omitted(), .paramsOutside = Arity::finite(0), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_text_type,
  .afterParamNames = kParamNames_text_type_after,
},
{
  .name = std::string_view{"trim"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_trim,
  .insideParamNames = kParamNames_trim_inside,
},
{
  .name = std::string_view{"trim_piece"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(5), .maxParamsInside = Arity::finite(5), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_trim_piece,
  .tableValidator = &kTable_trim_piece,
  .insideParamNames = kParamNames_trim_piece_inside,
},
{
  .name = std::string_view{"unset"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = false, .minParamsInside = Arity::finite(0), .maxParamsInside = Arity::finite(0), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_unset,
  .afterParamNames = kParamNames_unset_after,
},
{
  .name = std::string_view{"upd_object_geom"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_upd_object_geom,
  .tableValidator = &kTable_upd_object_geom,
  .insideParamNames = kParamNames_upd_object_geom_inside,
},
{
  .name = std::string_view{"vec_add"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_vec_add,
  .tableValidator = &kTable_vec_add,
  .insideParamNames = kParamNames_vec_add_inside,
  .afterParamNames = kParamNames_vec_add_after,
},
{
  .name = std::string_view{"vec_copy"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_vec_copy,
  .tableValidator = &kTable_vec_copy,
  .insideParamNames = kParamNames_vec_copy_inside,
  .afterParamNames = kParamNames_vec_copy_after,
},
{
  .name = std::string_view{"vec_cross_prod"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_vec_cross_prod,
  .tableValidator = &kTable_vec_cross_prod,
  .insideParamNames = kParamNames_vec_cross_prod_inside,
  .afterParamNames = kParamNames_vec_cross_prod_after,
},
{
  .name = std::string_view{"vec_dot_prod"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(2), .maxParamsInside = Arity::finite(2), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_vec_dot_prod,
  .tableValidator = &kTable_vec_dot_prod,
  .insideParamNames = kParamNames_vec_dot_prod_inside,
},
{
  .name = std::string_view{"vec_get_x"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_vec_get_x,
  .tableValidator = &kTable_vec_get_x,
  .insideParamNames = kParamNames_vec_get_x_inside,
},
{
  .name = std::string_view{"vec_get_y"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_vec_get_y,
  .tableValidator = &kTable_vec_get_y,
  .insideParamNames = kParamNames_vec_get_y_inside,
},
{
  .name = std::string_view{"vec_get_z"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_vec_get_z,
  .tableValidator = &kTable_vec_get_z,
  .insideParamNames = kParamNames_vec_get_z_inside,
},
{
  .name = std::string_view{"vec_len"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_vec_len,
  .tableValidator = &kTable_vec_len,
  .insideParamNames = kParamNames_vec_len_inside,
},
{
  .name = std::string_view{"vec_rev"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_vec_rev,
  .tableValidator = &kTable_vec_rev,
  .insideParamNames = kParamNames_vec_rev_inside,
  .afterParamNames = kParamNames_vec_rev_after,
},
{
  .name = std::string_view{"vec_same"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_vec_same,
  .tableValidator = &kTable_vec_same,
  .insideParamNames = kParamNames_vec_same_inside,
},
{
  .name = std::string_view{"vec_sub"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_vec_sub,
  .tableValidator = &kTable_vec_sub,
  .insideParamNames = kParamNames_vec_sub_inside,
  .afterParamNames = kParamNames_vec_sub_after,
},
{
  .name = std::string_view{"vec_times_scalar"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(2), .maxParamsOutside = Arity::finite(2), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_vec_times_scalar,
  .tableValidator = &kTable_vec_times_scalar,
  .insideParamNames = kParamNames_vec_times_scalar_inside,
  .afterParamNames = kParamNames_vec_times_scalar_after,
},
{
  .name = std::string_view{"vec_to"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(3), .maxParamsOutside = Arity::finite(3), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_vec_to,
  .tableValidator = &kTable_vec_to,
  .insideParamNames = kParamNames_vec_to_inside,
  .afterParamNames = kParamNames_vec_to_after,
},
{
  .name = std::string_view{"vec_unit"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_vec_unit,
  .tableValidator = &kTable_vec_unit,
  .insideParamNames = kParamNames_vec_unit_inside,
  .afterParamNames = kParamNames_vec_unit_after,
},
{
  .name = std::string_view{"vxgeom_cross_pnts"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(4), .maxParamsInside = Arity::finite(4), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_vxgeom_cross_pnts,
  .tableValidator = &kTable_vxgeom_cross_pnts,
  .insideParamNames = kParamNames_vxgeom_cross_pnts_inside,
},
{
  .name = std::string_view{"vxsettings_key_value"},
  .structure = {.hasAssignment = AssignmentPresence::Required, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_vxsettings_key_value,
  .insideParamNames = kParamNames_vxsettings_key_value_inside,
},
{
  .name = std::string_view{"wall_end_points"},
  .structure = {.hasAssignment = AssignmentPresence::Optional, .hasParentheses = true, .minParamsInside = Arity::finite(3), .maxParamsInside = Arity::finite(3), .paramsOutside = Arity::omitted(), .maxParamsOutside = Arity::omitted(), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .strictMode = &kStrict_wall_end_points,
  .tableValidator = &kTable_wall_end_points,
  .insideParamNames = kParamNames_wall_end_points_inside,
},
{
  .name = std::string_view{"write"},
  .structure = {.hasAssignment = AssignmentPresence::Forbidden, .hasParentheses = true, .minParamsInside = Arity::finite(1), .maxParamsInside = Arity::finite(1), .paramsOutside = Arity::finite(1), .maxParamsOutside = Arity::finite(1), .acceptSpacesAsSeparators = false, .valueExpression = false, .parenthesesOptional = false},
  .tableValidator = &kTable_write,
  .insideParamNames = kParamNames_write_inside,
  .afterParamNames = kParamNames_write_after,
},
};

} // namespace vertexadt::catalog::generated
