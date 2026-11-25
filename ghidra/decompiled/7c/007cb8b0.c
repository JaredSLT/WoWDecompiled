
void __thiscall Mouseover_HideTex4f0ColorNeg1(int param_1,undefined4 param_2)

{
  int local_8;
  
  local_8 = param_1;
  GameUI_MouseoverObject(0,0,0,0);
  *(undefined4 *)(*(int *)(param_1 + 0x4f0) + 0xc4) = 0;
  CScriptRegion_UnlinkIfFieldC8();
  if (*(int *)(param_1 + 0x514) < 1) {
    local_8 = -1;
    GfxColorTex_ApplyRgbaIfChanged(&local_8);
  }
  CSimpleButton_OnHideStrataAndScript(param_2);
  return;
}

