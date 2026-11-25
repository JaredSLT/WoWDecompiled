
undefined4 Crt_OnexitPushLocked(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  Crt_EnterLocaleLockSlot13();
  uVar1 = Crt_MsizeSbhOrHeap(DAT_00cf7610);
  if (uVar1 < (uint)((int)DAT_00cf760c + (4 - DAT_00cf7610))) {
    iVar2 = Crt_MsizeSbhOrHeap(DAT_00cf7610);
    iVar2 = Crt_ReallocSbhOrHeap(DAT_00cf7610,iVar2 + 0x10);
    if (iVar2 == 0) {
      param_1 = 0;
      goto LAB_00409ae6;
    }
    DAT_00cf760c = (undefined4 *)(iVar2 + ((int)DAT_00cf760c - DAT_00cf7610 >> 2) * 4);
    DAT_00cf7610 = iVar2;
  }
  *DAT_00cf760c = param_1;
  DAT_00cf760c = DAT_00cf760c + 1;
LAB_00409ae6:
  Crt_LeaveLocaleLockSlot13();
  return param_1;
}

