
undefined4 * __thiscall GameObject_ChannelObject_Construct(undefined4 *param_1,undefined4 param_2)

{
  GameObject_StrategyBase_Construct(param_2);
  param_1[6] = 0;
  *param_1 = &PTR_FUN_0080bc80;
  param_1[3] = DAT_0080b0b0;
  return param_1;
}

