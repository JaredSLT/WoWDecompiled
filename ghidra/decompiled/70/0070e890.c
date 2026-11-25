
int __thiscall SMem3_FreeLockedAlways1_39(int param_1,byte param_2)

{
  int iVar1;
  
  if ((param_2 & 2) == 0) {
    thunk_LightRec_Unlink64();
    if (((param_2 & 1) != 0) && (param_1 != 0)) {
      SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
    }
    return param_1;
  }
  iVar1 = *(int *)(param_1 + -4);
  param_1 = param_1 + -4;
  if (-1 < iVar1 + -1) {
    do {
      thunk_LightRec_Unlink64();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    SMem3_FreeLockedAlways1(param_1,s_delete___0082e204,0xffffffff,0);
  }
  return param_1;
}

