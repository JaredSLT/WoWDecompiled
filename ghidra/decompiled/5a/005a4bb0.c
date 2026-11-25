
void __thiscall Blp_FillMipPointerTable(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = MipChain_CountLevels();
  iVar4 = 0;
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      *(uint *)(param_3 + uVar3 * 4) = param_3 + uVar1 * 4 + iVar4;
      iVar2 = Blp_ShiftedWHTimesIndexBytes(param_2,param_1);
      iVar4 = iVar4 + iVar2;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}

