
bool __fastcall Lua_TValue_EqualTagAndValue(int *param_1,int *param_2)

{
  if (*param_1 != *param_2) {
    return false;
  }
  switch(*param_1) {
  case 0:
    goto switchD_006f58c0_caseD_0;
  default:
    return param_1[2] == param_2[2];
  case 3:
    if (*(double *)(param_2 + 2) != *(double *)(param_1 + 2)) {
      return false;
    }
switchD_006f58c0_caseD_0:
    return true;
  }
}

