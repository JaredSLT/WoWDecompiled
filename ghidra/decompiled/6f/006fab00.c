
void __fastcall Pow2Run_WriteGapOrClear(int *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_c;
  int local_8;
  
  iVar2 = *param_1;
  iVar1 = *param_3;
  local_c = (iVar2 != 0) - 1;
  local_8 = iVar2;
  if (iVar2 < iVar1) {
    iVar3 = 0;
    do {
      param_1 = param_1 + 1;
      iVar4 = 1 << ((byte)iVar3 & 0x1f);
      if (iVar1 < iVar4) break;
      if ((0 < *param_1) && (iVar2 = iVar2 + *param_1, iVar4 <= iVar2)) {
        local_c = iVar3 + 1;
        local_8 = iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar2 < iVar1);
  }
  *param_4 = param_2 - local_8;
  if (local_c == -1) {
    *param_3 = 0;
    return;
  }
  *param_3 = 1 << ((byte)local_c & 0x1f);
  return;
}

