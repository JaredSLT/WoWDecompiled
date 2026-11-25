
void __fastcall OrFlag1OnNodeAndTwoChildLists(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 1;
  uVar2 = *(uint *)(param_1 + 0xb0);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(*(int *)(param_1 + 0xa8) + uVar2 + 4)
      ) {
    puVar1 = (ushort *)(*(int *)(uVar2 + 4) + 0xc);
    *puVar1 = *puVar1 | 1;
  }
  uVar2 = *(uint *)(param_1 + 0xbc);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(*(int *)(param_1 + 0xb4) + uVar2 + 4)
      ) {
    puVar1 = (ushort *)(*(int *)(uVar2 + 4) + 0xc);
    *puVar1 = *puVar1 | 1;
  }
  return;
}

