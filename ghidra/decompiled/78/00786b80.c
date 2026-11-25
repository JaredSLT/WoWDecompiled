
void __fastcall Vtable81cd40_RawsetiThreeThenDestroyMembers(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0081cd40;
  param_1[9] = &PTR_FUN_0081cd10;
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0xcb);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0xcd);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0xcf);
  CSimpleFrame_DestroyMembers();
  return;
}

