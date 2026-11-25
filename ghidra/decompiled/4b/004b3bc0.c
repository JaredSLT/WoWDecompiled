
undefined4 __fastcall SpellId_AfterParse_From_b6f098_Or_b700f0(undefined4 param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = SpellQuery_SplitChrR_CutCodepoint29_ThenFind();
  if ((-1 < (int)uVar1) && (uVar1 < 0x400)) {
    if (*param_2 != 0) {
      return (&DAT_00b6f098)[uVar1];
    }
    return (&DAT_00b700f0)[uVar1];
  }
  return 0;
}

