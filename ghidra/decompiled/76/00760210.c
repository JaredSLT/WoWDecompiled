
void CLayoutFrame_DebugNewStoreSize(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  SMem3_AllocThenZeroIfFlag8(param_1,param_3,param_4,0);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  return;
}

