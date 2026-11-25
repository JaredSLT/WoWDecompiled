
void __fastcall CRibbonEmitter_ReleaseGeometry(int param_1)

{
  uint uVar1;
  
  PtrArray110_ReleaseEachNonNull();
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) & 0xfffffffd;
  SMem3_FreeField8TagI();
  HTEXTURE_FreePtrArray();
  CRibbonMat_FreeStorage();
  if (*(int *)(param_1 + 0x50) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x50),s__G_0084f2d0,0xfffffffe,0);
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    do {
      RetOnly_608();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x3c));
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x40),s___AUCRibbonVertex___0087d7d8,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0xc),s__M_0082f250,0xfffffffe,0);
  }
  return;
}

