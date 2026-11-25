
bool __fastcall luaV_equalval(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(*param_2) {
  case 0:
    goto switchD_006f8345_caseD_0;
  default:
    return param_2[2] == *(int *)(param_3 + 8);
  case 2:
    return param_2[2] == *(int *)(param_3 + 8);
  case 3:
    if (*(double *)(param_3 + 8) != *(double *)(param_2 + 2)) {
      return false;
    }
    return true;
  case 5:
    if (param_2[2] == *(int *)(param_3 + 8)) {
      return true;
    }
    uVar2 = *(undefined4 *)(*(int *)(param_3 + 8) + 8);
    break;
  case 7:
    if (param_2[2] == *(int *)(param_3 + 8)) {
      return true;
    }
    uVar2 = *(undefined4 *)(*(int *)(param_3 + 8) + 8);
  }
  iVar1 = luaV_get_compTM(uVar2,4);
  if (iVar1 != 0) {
    luaV_callTMres(param_2,param_3);
    iVar1 = **(int **)(param_1 + 8);
    if ((iVar1 != 0) && ((iVar1 != 1 || ((*(int **)(param_1 + 8))[2] != 0)))) {
switchD_006f8345_caseD_0:
      return true;
    }
  }
  return false;
}

