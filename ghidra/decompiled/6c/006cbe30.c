
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxDevice_DtorSwapVtableZeroOnLast(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_008114d8;
  DAT_00ce8998 = DAT_00ce8998 + -1;
  if (DAT_00ce8998 == 0) {
    if (DAT_00ce89a0 != 0) {
      CGxDevice_VtableBcIfPtr();
    }
    _DAT_00ce89a4 = 0;
    _DAT_00ce89ac = 0;
    DAT_00ce89a0 = 0;
    _DAT_00ce89a8 = 0;
    _DAT_00ce89b0 = 0;
    _DAT_00ce89b4 = 0;
    _DAT_00ce89b8 = 0;
  }
  *param_1 = &PTR_FUN_0081148c;
  return;
}

