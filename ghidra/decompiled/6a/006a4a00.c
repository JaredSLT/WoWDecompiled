
int __thiscall Collide_RecordIfEnabled(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x1d4) == '\0') ||
     ((iVar1 = *(int *)(param_1 + 500 + param_2 * 4), *(char *)(iVar1 + 0x164) == '\0' &&
      (param_3 == 0)))) {
    iVar1 = 0;
  }
  return iVar1;
}

