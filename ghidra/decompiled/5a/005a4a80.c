
int __thiscall Blp_SumIndexBytesOverCount(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  uVar3 = 0;
  if (param_1 != 0) {
    do {
      iVar1 = Blp_ShiftedWHTimesIndexBytes(param_2,param_3);
      iVar2 = iVar2 + iVar1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_1);
  }
  return iVar2;
}

