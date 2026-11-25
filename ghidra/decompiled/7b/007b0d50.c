
int __thiscall NTempest_C3Vector_DeletingDtor(int param_1,byte param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AVC3Vector_NTempest___0082f230,0xfffffffe,0);
  }
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

