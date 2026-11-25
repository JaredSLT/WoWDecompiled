
undefined4 ClsidServerBinary_InvokeSlot0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00cf0958 != 0) {
    return 0x4df;
  }
  iVar1 = ClsidServerBinary_GetInterface();
  if (iVar1 != 0) {
    DAT_00cf0958 = 1;
                    /* WARNING: Could not recover jumptable at 0x0075fec7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)*DAT_00cf76c8)();
    return uVar2;
  }
  return 0x6ba;
}

