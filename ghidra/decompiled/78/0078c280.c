
void __fastcall CSimpleMovieFrame_Destroy(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0081d440;
  param_1[9] = &PTR_FUN_0081d410;
  CSimpleMovieFrame_StopAndPushScript();
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 200);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0xca);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0xcc);
  if (param_1[0xf5] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xf5],s___AUMOVIECAPTION___0087aa64,0xfffffffe,0);
  }
  CSimpleFrame_DestroyMembers();
  return;
}

