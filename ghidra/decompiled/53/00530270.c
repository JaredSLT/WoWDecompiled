
void __thiscall
GameTooltip_AppendDoubleFontLine(int param_1,char *param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    param_6 = 0;
  }
  if ((*(int *)(param_1 + 0x31c) != *(int *)(param_1 + 800)) &&
     (((param_2 != (char *)0x0 && (*param_2 != '\0')) ||
      ((param_3 != (char *)0x0 && (*param_3 != '\0')))))) {
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      GfxColorTex_ApplyRgbaIfChanged(param_4);
      CSimpleFontString_SetText(param_2,1);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x32c) + *(int *)(param_1 + 0x31c) * 4) + 0xc4) =
           1;
      CScriptRegion_LinkIfC4AndParentD4();
    }
    if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
      GfxColorTex_ApplyRgbaIfChanged(param_5);
      CSimpleFontString_SetText(param_3,1);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x338) + *(int *)(param_1 + 0x31c) * 4) + 0xc4) =
           1;
      CScriptRegion_LinkIfC4AndParentD4();
    }
    *(undefined4 *)(*(int *)(param_1 + 0x344) + *(int *)(param_1 + 0x31c) * 4) = param_6;
    *(int *)(param_1 + 0x31c) = *(int *)(param_1 + 0x31c) + 1;
  }
  return;
}

