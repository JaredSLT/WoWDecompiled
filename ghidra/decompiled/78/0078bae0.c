
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CSimpleColorSelect_FireColorScript(int param_1)

{
  ColorSelect_HsvPackThenExpandRect();
  ColorSelect_AnchorWheelFromAngle();
  ColorSelect_AnchorThumbFromValue();
  if (*(int *)(param_1 + 0x338) != 0) {
    ColorSelect_HsvToRgb();
    ColorSelect_PackRgbToBgra();
    thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x338,s__f_f_f_0087aa50,_DAT_00804578 * 0.0,_DAT_00804578 * 0.0,
                 _DAT_00804578 * 0.0);
  }
  return;
}

