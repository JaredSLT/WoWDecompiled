
undefined4 * __thiscall REALM_INFO_ScalarDeletingDestructor(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00803820;
  if (param_1[3] != 0) {
    SMem3_FreeLockedAlways1(param_1[3],s___AUREALM_INFO___0083739c,0xfffffffe,0);
  }
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

