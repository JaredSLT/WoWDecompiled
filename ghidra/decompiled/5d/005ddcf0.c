
undefined4 __thiscall Player_C_OnInvSlotGuid(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = TheTypedLookup(param_2,param_3,0xee);
  if (iVar1 != 0) {
    uVar3 = param_1 - 0x4a8U >> 3;
    if (uVar3 < *(uint *)(iVar1 + 0x1d38)) {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x1d3c) + uVar3 * 8);
      iVar1 = *(int *)(*(int *)(iVar1 + 0x1d3c) + 4 + uVar3 * 8);
    }
    else {
      iVar2 = 0;
      iVar1 = 0;
    }
    if ((*param_4 != iVar2) || (param_4[1] != iVar1)) {
      GameUI_ClearItemLockBit(iVar2,iVar1);
    }
    if (((0x26 < uVar3) && (uVar3 < 0x3f)) || ((0x3e < uVar3 && (uVar3 < 0x45)))) {
      FrameScript_SignalEvent();
    }
  }
  return 1;
}

