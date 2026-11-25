
void __fastcall ChrClassesRec_FreePointerBlock(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PBVChrClassesRec___008383d0,0xfffffffe,0);
  }
  return;
}

