
undefined4 InvokeQuitQueryOrReturnOne(void)

{
  undefined4 uVar1;
  
  if (DAT_00883f5c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00423b5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*DAT_00883f5c)();
    return uVar1;
  }
  return 1;
}

