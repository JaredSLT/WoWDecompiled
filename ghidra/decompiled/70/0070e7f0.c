
int __thiscall SMem3_FreeLockedAlways1_37(int param_1,byte param_2)

{
  if ((param_2 & 2) == 0) {
    if (((param_2 & 1) != 0) && (param_1 != 0)) {
      SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
    }
  }
  else {
    param_1 = param_1 + -4;
    if (((param_2 & 1) != 0) && (param_1 != 0)) {
      SMem3_FreeLockedAlways1(param_1,s_delete___0082e204,0xffffffff,0);
      return param_1;
    }
  }
  return param_1;
}

