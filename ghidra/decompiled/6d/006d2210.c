
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Light_RefreshTableThenSkyStep(char param_1)

{
  _DAT_00ce9bdc = 0;
  _DAT_00ce9bf8 = 0;
  _DAT_00ce9c00 = 0;
  Store_DAT_00ce9bcc_OneOrProduct_DAT_00ce9ba0();
  Light_BuildColourTable();
  Light_StoreKeyframeSinCos_ce9cc8();
  Light_StoreSkyPosAndDayWeight_ce9d08();
  if (param_1 != '\0') {
    SkyLayer_ShadeOnceSwappedField14();
    return;
  }
  SkyLayer_StepColumnThenShade();
  return;
}

