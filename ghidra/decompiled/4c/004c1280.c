
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ScreenFade_StoreEndPhase(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_00b71834 != '\0') {
    _DAT_00b717bc = param_3;
    DAT_00b71835 = 0;
    DAT_00b717f4 = 1;
    DAT_00b717a0 = 0;
    DAT_00b7179c = param_2;
    DAT_00b717c0 = param_1;
  }
  return;
}

