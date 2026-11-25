
int __thiscall Vtable81d108_RawsetiCeThenDestroyMembers_2(int param_1,byte param_2)

{
  Vtable81d108_RawsetiCeThenDestroyMembers();
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

