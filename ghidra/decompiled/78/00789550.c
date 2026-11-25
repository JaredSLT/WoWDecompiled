
void __fastcall Slider_DestroyClearThumb328(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0081cf60;
  param_1[9] = &PTR_FUN_0081cf30;
  CScriptRegion_SetParentLayerAndShow_2(0,3);
  FrameScript_RawsetiTwiceIfArgNonzero(param_1 + 0xcc);
  CSimpleFrame_DestroyMembers();
  return;
}

