
int __fastcall ReturnNearestOrClampBy21(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar3 = 0;
  local_8 = 0x62;
  iVar2 = param_3;
  if (0 < param_2) {
    do {
      iVar1 = *(int *)(param_1 + iVar3 * 4);
      iVar4 = param_3 - iVar1;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (iVar4 < local_8) {
        iVar2 = iVar1;
        local_8 = iVar4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
    if (param_3 < iVar2) {
      if (param_3 + 0x21 <= iVar2) {
        return param_3 + 0x21;
      }
      return iVar2;
    }
  }
  if (iVar2 <= param_3 + -0x21) {
    return param_3 + -0x21;
  }
  return iVar2;
}

