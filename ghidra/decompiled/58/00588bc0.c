
void ItemSubClassRec_FreeSixteen(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = &DAT_00c0eb18;
  iVar3 = 0x10;
  do {
    piVar1 = (int *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    if (*piVar1 != 0) {
      SMem3_FreeLockedAlways1(*piVar1,s__PBVItemSubClassRec___0085584c,0xfffffffe,0);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

