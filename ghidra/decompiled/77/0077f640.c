
undefined4 * __thiscall
Backdrop_ConstructVft81c9f4(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  Vftable811f4c_ConstructWithLayout();
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *param_1 = &PTR_FUN_0081c9f4;
  param_1[9] = &PTR_FUN_0081c9c8;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  if (param_2 != 0) {
    CScriptRegion_SetParentLayerAndShow(param_2,param_3,param_4);
  }
  return param_1;
}

