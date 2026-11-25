
void __fastcall PBD_FreePointerBlock(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PBD_008383ec,0xfffffffe,0);
  }
  return;
}

