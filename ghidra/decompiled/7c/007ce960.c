
undefined4 __fastcall FT_Face_ForwardCharmapMethod(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x5c) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x007ce977. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x60) + 0x14) + 0x54))();
    return uVar1;
  }
  return 0;
}

