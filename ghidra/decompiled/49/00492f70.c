
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Gx_ApplyBackbufferScale(int param_1,int param_2,float param_3)

{
  float fVar1;
  float10 fVar2;
  
  if ((((param_3 != 0.0) || (DAT_00b4e304 < 1)) || (DAT_00b4e304 != param_1)) ||
     ((DAT_00b4e308 < 1 || (DAT_00b4e308 != param_2)))) {
    param_3 = 1.0;
    DAT_00b4e304 = param_1;
    DAT_00b4e308 = param_2;
    fVar2 = (float10)Gx_AspectRatioFromResolution();
    fVar1 = (float)fVar2;
    if (0x300 < param_2) {
      param_3 = _DAT_0080458c / (float)param_2;
    }
    if ((fVar1 * _DAT_0080297c < _DAT_0080306c) && (fVar1 * _DAT_008012cc <= param_3)) {
      param_3 = fVar1 * _DAT_008012cc;
    }
    if (param_3 <= _DAT_00804588) {
      param_3 = 0.9;
    }
    CSimpleFrame_SetScaleFloor064(param_3);
    if (_DAT_00801360 <= ABS(DAT_00b4e30c - fVar1)) {
      Player_C_ArmActionModeFlag();
      DAT_00b4e30c = fVar1;
    }
  }
  return;
}

