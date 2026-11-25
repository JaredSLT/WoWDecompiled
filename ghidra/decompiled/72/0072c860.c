
int * __thiscall LCD_MANAGER_FindOrAllocByKind(int param_1,int param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0xe4);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    if (*(int *)(uVar1 + 0x78) == param_2) {
      return (int *)(uVar1 + 8);
    }
  }
  if (param_3 == '\0') {
    return (int *)0x0;
  }
  iVar2 = LCD_MANAGER_AllocNode(2,0,0);
  *(int *)(iVar2 + 0x78) = param_2;
  (**(code **)(*(int *)(iVar2 + 8) + 4))();
  return (int *)(iVar2 + 8);
}

