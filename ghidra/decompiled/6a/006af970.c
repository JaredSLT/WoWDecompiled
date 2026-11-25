
void __fastcall CMapChunk_FixSectionPtrs(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x168);
  *(int *)(param_1 + 0xf08) = iVar1 + 8;
  *(int *)(param_1 + 0xf14) = *(int *)(iVar1 + 0x1c) + 8 + iVar1;
  *(int *)(param_1 + 0xf18) = *(int *)(iVar1 + 0x20) + 8 + iVar1;
  *(int *)(param_1 + 0xf20) = *(int *)(iVar1 + 0x24) + 8 + iVar1;
  *(int *)(param_1 + 0xf28) = *(int *)(iVar1 + 0x28) + 8 + iVar1;
  *(int *)(param_1 + 0xf1c) = *(int *)(iVar1 + 0x34) + 8 + iVar1;
  *(int *)(param_1 + 0xf24) = *(int *)(iVar1 + 0x2c) + 8 + iVar1;
  *(int *)(param_1 + 0xf2c) = *(int *)(iVar1 + 0x68) + 8 + iVar1;
  *(int *)(param_1 + 0xf30) = *(int *)(iVar1 + 0x60) + 8 + iVar1;
  return;
}

