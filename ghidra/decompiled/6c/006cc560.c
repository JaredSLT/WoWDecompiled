
undefined4 * __thiscall FFX_Pass_ScalarDeletingDtor(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_008114f0;
  if (param_1[4] != 0) {
    SMem3_FreeLockedAlways1(param_1[4],s__PAVPass_FFX___0086f228,0xfffffffe,0);
  }
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

