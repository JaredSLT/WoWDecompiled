
void __fastcall CSimpleFrame_UpdateRegions(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1b8);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    (**(code **)(**(int **)(uVar1 + 8) + 0x24))();
  }
  return;
}

