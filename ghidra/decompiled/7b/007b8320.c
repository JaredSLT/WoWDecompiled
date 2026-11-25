
void __fastcall CRibbonMat_FreeStorage(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUCRibbonMat___0087327c,0xfffffffe,0);
  }
  return;
}

