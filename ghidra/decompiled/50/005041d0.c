
undefined4 * __thiscall DressUpModelFrame_Construct(undefined4 *param_1,undefined4 param_2)

{
  CharacterModelBase_Construct(param_2);
  param_1[0xfe] = 0;
  *param_1 = &PTR_FUN_008083a8;
  param_1[9] = &PTR_FUN_0080837c;
  return param_1;
}

