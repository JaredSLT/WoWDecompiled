
void __fastcall Mouseover_ShowTex4f0ColorNeg100(int param_1)

{
  int local_8;
  
  local_8 = param_1;
  GameUI_MouseoverObject(*(undefined4 *)(param_1 + 0x4e8),*(undefined4 *)(param_1 + 0x4ec),0,0);
  *(undefined4 *)(*(int *)(param_1 + 0x4f0) + 0xc4) = 1;
  CScriptRegion_LinkIfC4AndParentD4();
  if (*(int *)(param_1 + 0x514) < 1) {
    local_8 = -0x100;
    GfxColorTex_ApplyRgbaIfChanged(&local_8);
  }
  CSimpleButton_OnShowStrataAndScript();
  return;
}

