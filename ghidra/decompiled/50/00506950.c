
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall TaxiRouteFrame_Construct(undefined4 *param_1,undefined4 param_2)

{
  CSimpleFrame_Construct(param_2);
  *param_1 = &PTR_FUN_00808640;
  param_1[9] = &PTR_FUN_00808610;
  _DAT_00be0b14 = param_1;
  return param_1;
}

