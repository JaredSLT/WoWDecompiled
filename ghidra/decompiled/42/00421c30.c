
int __thiscall CritSec_VectorDeletingDtor(int param_1,byte param_2)

{
  int iVar1;
  
  if ((param_2 & 2) == 0) {
    Import_DeleteCriticalSection_8();
    if (((param_2 & 1) != 0) && (param_1 != 0)) {
      SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
    }
    return param_1;
  }
  iVar1 = *(int *)(param_1 + -4);
  param_1 = param_1 + -4;
  if (-1 < iVar1 + -1) {
    do {
      Import_DeleteCriticalSection_8();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    SMem3_FreeLockedAlways1(param_1,s_delete___0082e204,0xffffffff,0);
  }
  return param_1;
}

