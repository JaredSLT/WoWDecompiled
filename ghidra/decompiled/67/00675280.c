
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StoreParam2Span_DAT_008029b0_and_copy3(undefined4 *param_1,float param_2,undefined4 *param_3)

{
  param_1[4] = param_2;
  param_1[5] = param_2 + _DAT_008029b0;
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  param_1[2] = param_3[2];
  return;
}

