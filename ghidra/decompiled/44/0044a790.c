
void __fastcall CGxDevice_MapFmtFromPtr23c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  switch(param_3) {
  case 0:
    iVar1 = thunk_CGxDevice_ReturnPtr23c();
    if (*(int *)(iVar1 + 0x40) != 0) {
      *param_2 = 5;
      *param_1 = 0;
      return;
    }
    if (param_4 == 0) {
      *param_2 = 4;
      *param_1 = 5;
      return;
    }
    *param_2 = 3;
    *param_1 = 3;
    return;
  case 1:
    iVar1 = thunk_CGxDevice_ReturnPtr23c();
    if (*(int *)(iVar1 + 0x44) != 0) {
      *param_2 = 6;
      *param_1 = 1;
      return;
    }
    break;
  case 2:
    *param_2 = 1;
    *param_1 = 2;
    return;
  case 4:
    *param_2 = 2;
    *param_1 = 2;
    return;
  case 5:
    *param_2 = 4;
    *param_1 = 2;
    return;
  default:
    goto switchD_0044a7a5_caseD_6;
  case 7:
    iVar1 = thunk_CGxDevice_ReturnPtr23c();
    if (*(int *)(iVar1 + 0x48) != 0) {
      *param_2 = 7;
      *param_1 = 7;
      return;
    }
    break;
  case 8:
    if (param_4 == 0) {
      *param_2 = 4;
      *param_1 = 2;
      return;
    }
    if (param_4 != 1) {
      if (param_4 != 4) {
        *param_2 = 1;
        *param_1 = 2;
        return;
      }
      *param_2 = 2;
      *param_1 = 2;
      return;
    }
  case 3:
    *param_2 = 3;
    *param_1 = 2;
    return;
  }
  *param_2 = 2;
  *param_1 = 4;
switchD_0044a7a5_caseD_6:
  return;
}

