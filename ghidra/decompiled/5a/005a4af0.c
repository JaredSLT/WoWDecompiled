
void __thiscall Blp_AllocFillMipPtrTable(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar1 = MipChain_CountLevels();
  uVar5 = 0;
  iVar2 = Blp_SumIndexBytesOverCount(param_2,param_1);
  iVar2 = SMem3_AllocThenZeroIfFlag8(iVar2 + uVar1 * 4,param_3,param_4,uVar5);
  uVar4 = 0;
  param_4 = 0;
  if (uVar1 != 0) {
    do {
      *(uint *)(iVar2 + uVar4 * 4) = iVar2 + uVar1 * 4 + param_4;
      iVar3 = Blp_ShiftedWHTimesIndexBytes(param_2,param_1);
      param_4 = param_4 + iVar3;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  return;
}

