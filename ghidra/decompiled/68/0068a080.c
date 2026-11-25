
void LODArrays_AtexitRelease(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00c81d50 != 0) {
    do {
      LODIndexFix_FreeBuf();
      SMem3_FreeField8TagG();
      C2Vector_FreeStorage();
      C2Vector_FreeStorage();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00c81d50);
  }
  if (DAT_00c81d54 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c81d54,s___AULODArrays___0086a204,0xfffffffe,0);
  }
  return;
}

