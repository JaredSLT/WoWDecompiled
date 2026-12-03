
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Store_Store_DAT_00ce9bcc_OneOrProduct_DAT_00ce9ba0(void)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)_DAT_00ce9b84;
  fVar2 = (float10)_DAT_00ce9b88;
  if (fVar1 * fVar1 + fVar2 * fVar2 <= (float10)_DAT_00811658) {
    fVar1 = (float10)fpatan((float10)_DAT_00ce9b8c,(float10)_DAT_00ce9b84);
  }
  else {
    fVar1 = (float10)fpatan(fVar2,fVar1);
  }
  _DAT_00ce9b90 = (float)fVar1;
  if (_DAT_00ce9b90 < DAT_007ffd74) {
    _DAT_00ce9b90 = _DAT_00ce9b90 + _DAT_0080295c;
  }
  Store_DAT_00ce9bcc_OneOrProduct_DAT_00ce9ba0();
  Light_BuildColourTable();
  Light_StoreKeyframeSinCos_ce9cc8();
  Light_StoreSkyPosAndDayWeight_ce9d08();
  SkyLayer_StepColumnThenShade();
  KeyframeY_StoreGlobalsAndTruncByte();
  return;
}

