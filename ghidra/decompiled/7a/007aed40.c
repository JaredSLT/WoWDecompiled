
void __fastcall RibbonEmitterArrays_DecRefDeleteAll(int param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
    CRibbonEmitter_DecRefDelete();
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 4) = 0;
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    CRibbonEmitter_DecRefDelete();
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

