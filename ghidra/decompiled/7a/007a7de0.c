
int __thiscall RelocTable_PointerAtIndex(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = param_2 - *(int *)(iVar1 + 0x18);
  if (*(uint *)(iVar1 + 0x14) <= uVar2) {
    return 0;
  }
  return *(int *)(*(int *)(iVar1 + 0x10) + uVar2 * 4 + iVar1) + iVar1;
}

