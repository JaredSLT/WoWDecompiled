
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CSimpleFrame_SetScaleFloor064(float param_1)

{
  if (param_1 <= _DAT_00804584) {
    param_1 = 0.64;
  }
  if (DAT_00b4b44c != 0) {
    CSimpleFrame_SetScale(param_1,1);
    CLayoutFrame_FlushPendingCf0bf4();
  }
  return;
}

