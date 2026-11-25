
void __thiscall SetOrClearBit31OnFieldA4Flags18(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  if (((iVar1 != 0) && (uVar2 = *(uint *)(iVar1 + 0x18), (uVar2 & 4) == 0)) &&
     ((uVar2 & 0x200) != 0)) {
    if (param_2 != 0) {
      *(uint *)(iVar1 + 0x18) = uVar2 | 0x80000000;
      return;
    }
    *(uint *)(iVar1 + 0x18) = uVar2 & 0x7fffffff;
  }
  return;
}

