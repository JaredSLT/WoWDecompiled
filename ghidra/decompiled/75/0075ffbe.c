
undefined4 ClsidServerBinary_InvokeSlot19(void)

{
  undefined4 uVar1;
  
  if (DAT_00cf0958 == 0) {
    return 0x426;
  }
                    /* WARNING: Could not recover jumptable at 0x0075ffd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(DAT_00cf76c8 + 0x4c))();
  return uVar1;
}

