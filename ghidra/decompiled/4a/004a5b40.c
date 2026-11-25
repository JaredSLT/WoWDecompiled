
void WorldMapContinentInfo_AtexitFree(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((DAT_00b6e604 & 1) == 0) {
    DAT_00b6e604 = DAT_00b6e604 | 1;
    uVar3 = 0;
    if (DAT_00b6e664 != 0) {
      iVar2 = 0;
      do {
        iVar1 = *(int *)(iVar2 + 0x10 + DAT_00b6e668);
        if (iVar1 != 0) {
          SMem3_FreeLockedAlways1(iVar1,s__H_0082f25c,0xfffffffe,0);
        }
        uVar3 = uVar3 + 1;
        iVar2 = iVar2 + 0x10024;
      } while (uVar3 < DAT_00b6e664);
    }
    if (DAT_00b6e668 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b6e668,s___AUWorldMapContinentInfo___00845334,0xfffffffe,0);
    }
  }
  return;
}

