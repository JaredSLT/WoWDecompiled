
void __fastcall CSimpleStatusBar_Destroy(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0081ca68;
  param_1[9] = &PTR_FUN_0081ca38;
  CSimpleStatusBar_SetBarTexture(0,2);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0xcb);
  CSimpleFrame_DestroyMembers();
  return;
}

