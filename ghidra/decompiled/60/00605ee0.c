
int __thiscall Unit_C_LookupField7cRow(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 0x7c + param_2 * 4);
  if (((iVar1 < 0) || (DAT_00c0dc14 < iVar1)) ||
     (iVar1 = *(int *)(DAT_00c0dc10 + iVar1 * 4), iVar1 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

