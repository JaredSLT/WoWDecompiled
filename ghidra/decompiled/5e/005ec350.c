
int __thiscall VfuncA0_Lookup_c0dc10(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xa0))(param_2);
  if (((iVar1 < 0) || (DAT_00c0dc14 < iVar1)) ||
     (iVar1 = *(int *)(DAT_00c0dc10 + iVar1 * 4), iVar1 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

