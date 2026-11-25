
undefined4 * __thiscall CSimpleHTML_Construct(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int local_8;
  
  CSimpleHyperlinkedFrame_Construct(param_2);
  param_1[0xce] = &PTR_FUN_0081c9a0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  puVar1 = param_1 + 0xd0;
  *puVar1 = puVar1;
  param_1[0xcf] = 0;
  param_1[0xd1] = (uint)puVar1 | 1;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  puVar1 = param_1 + 0xda;
  *puVar1 = puVar1;
  param_1[0xd9] = 0x4e4;
  param_1[0xdb] = (uint)puVar1 | 1;
  param_2 = param_1 + 0xd4;
  *param_1 = &PTR_FUN_0081d030;
  param_1[9] = &PTR_FUN_0081d000;
  param_1[0xce] = &PTR_FUN_0081cffc;
  local_8 = 4;
  do {
    puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x80,s_E__build_buildWoW_ENGINE_Source__0087a844,0xd,0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      Vftable811f4c_CtorAfterInitFeCount();
      puVar1[0x1f] = param_1 + 0xce;
      *puVar1 = &PTR_FUN_0081c8bc;
      puVar1[9] = &PTR_FUN_0081c8b4;
    }
    *param_2 = puVar1;
    param_2 = param_2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  param_1[0xd8] = 0;
  CSimpleHTML_SetHyperlinkFormat(s__H_s_h_s_h_0087a838);
  param_1[0xdc] = 0;
  return param_1;
}

