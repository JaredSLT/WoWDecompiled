
void __thiscall WalkField380WhileValueAtMostKey(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(*(int *)(param_1 + 0x380) + 4);
  uVar1 = *puVar3;
  for (iVar2 = 0; (uVar1 <= param_2 && (iVar2 < *(int *)(param_1 + 0x37c) + -2)); iVar2 = iVar2 + 1)
  {
    uVar1 = puVar3[1];
    puVar3 = puVar3 + 1;
  }
  return;
}

