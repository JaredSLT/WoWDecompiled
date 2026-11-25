
undefined4 __thiscall GameObject_C_LockTypeMatches(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 4) {
    if (*(int *)(param_1 + 0x27c) != 2) {
      return 0;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x27c);
    if (iVar1 == 2) {
      return 0;
    }
    if ((((param_2 == 0) || (param_2 == 1)) || (param_2 == 3)) && (iVar1 != 1)) {
      return 0;
    }
    if (param_2 == 0) {
      if ((*(uint *)(*(int *)(param_1 + 0x110) + 0xc) >> 1 & 1) != 0) {
        return 0;
      }
    }
    else if (param_2 == 1) {
      if ((*(uint *)(*(int *)(param_1 + 0x110) + 0xc) >> 1 & 1) == 0) {
        return 0;
      }
    }
    else if ((param_2 == 2) && (iVar1 != 0)) {
      return 0;
    }
  }
  return 1;
}

