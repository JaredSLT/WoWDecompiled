
/* WARNING: Removing unreachable block (ram,0x006d224c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Zero_SkyLayer_ShadeOnceSwappedField14(undefined4 param_1)

{
  _DAT_00ce9bdc = 0;
  _DAT_00ce9bf8 = 0;
  _DAT_00ce9c00 = 0;
  DAT_00ce9bac = param_1;
  Store_DAT_00ce9bcc_OneOrProduct_DAT_00ce9ba0();
  Light_BuildColourTable();
  Light_StoreKeyframeSinCos_ce9cc8();
  Light_StoreSkyPosAndDayWeight_ce9d08();
  SkyLayer_ShadeOnceSwappedField14();
  return;
}

