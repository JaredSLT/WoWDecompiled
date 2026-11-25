
void __thiscall CameraClip_AddTruncToExtent160OrSlot1(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = TheTruncateItCalls();
  if ((*(byte *)(param_1 + 0x128) & 1) != 0) {
    CameraClip_CommitAxisValue(0,param_3);
  }
  if ((*(int *)(param_1 + 0x160) != 0) && ((*(byte *)(param_1 + 0x128) & 4) != 0)) {
    *(int *)(param_1 + 0x160) = *(int *)(param_1 + 0x160) + iVar1;
    return;
  }
  OrSlotBit128_StoreValue12c_Extent15c(1,param_3,iVar1);
  return;
}

