
undefined4 __fastcall Service_get_sfnt(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 8) & 8) != 0)) {
    UNRECOVERED_JUMPTABLE = (code *)(**(code **)(**(int **)(param_1 + 0x60) + 0x20))();
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007cea1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)();
      return uVar1;
    }
  }
  return 0;
}

