
void CMapFootprintTexture_AtexitRelease(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (DAT_00ca0578 != 0) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(iVar2 + 0xc + DAT_00ca057c);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s__H_0082f25c,0xfffffffe,0);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x18;
    } while (uVar3 < DAT_00ca0578);
  }
  if (DAT_00ca057c != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca057c,s___AVCMapFootprintTexture___0086a730,0xfffffffe,0);
  }
  return;
}

