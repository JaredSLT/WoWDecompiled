
undefined4 * __thiscall NetClient_BaseScalarDeletingDestructor(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_008090b4;
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

