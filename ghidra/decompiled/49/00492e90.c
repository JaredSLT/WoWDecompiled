
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-ui.md: introduced as the function */

undefined4 __fastcall GameUI_ApplyClampedUiScale(float param_1)

{
  float10 fVar1;
  float fVar2;
  
  if ((DAT_00b4e2b4 != 0) && (*(int *)(DAT_00b4e2b4 + 0x28) != 0)) {
    param_1 = 0.0;
    if (DAT_00b4e2b0 != 0) {
      param_1 = *(float *)(DAT_00b4e2b0 + 0x24);
    }
    if ((DAT_00b4e30c * _DAT_0080297c < _DAT_0080306c) && (DAT_00b4e30c * _DAT_008012cc <= param_1))
    {
      param_1 = DAT_00b4e30c * _DAT_008012cc;
    }
    if (_DAT_00804584 <= param_1) {
      CSimpleFrame_SetScaleFloor064(param_1);
      fVar1 = (float10)Gx_AspectRatioFromResolution();
      fVar2 = (float)fVar1;
      if (ABS(DAT_00b4e30c - fVar2) < _DAT_00801360) {
        return 1;
      }
      Player_C_ArmActionModeFlag();
      DAT_00b4e30c = fVar2;
      return 1;
    }
  }
  Gx_ApplyBackbufferScale(0);
  FrameScript_SignalEvent(param_1);
  return 1;
}

