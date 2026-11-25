
undefined4 * __thiscall CSimpleModelFFX_Destructor(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00803960;
  param_1[9] = &PTR_FUN_00803934;
  Vtable81c608_ReleaseM2ThenDestroyMembers();
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

