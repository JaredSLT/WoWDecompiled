
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CSimpleTop_StoreScaledXY(float *param_1,float *param_2,float param_3,float param_4)

{
  if (param_1 != (float *)0x0) {
    *param_1 = _DAT_00832a44 * param_3;
  }
  if (param_2 != (float *)0x0) {
    *param_2 = _DAT_00832a48 * param_4;
  }
  return;
}

