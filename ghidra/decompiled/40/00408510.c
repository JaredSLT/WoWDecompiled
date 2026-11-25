
undefined4 * __thiscall ScalarDtor_ZeroPlus8_delete(undefined4 *param_1,byte param_2)

{
  if (param_1[2] != 0) {
    SMem3_FreeLockedAlways1(param_1[2],s__H_0082f25c,0xfffffffe,0);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

