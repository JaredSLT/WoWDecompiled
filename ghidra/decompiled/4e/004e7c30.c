
void ActionBar_AtexitFreeSixPtrs(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  
  if ((DAT_00bc6f34 & 1) == 0) {
    DAT_00bc6f34 = DAT_00bc6f34 | 1;
    puVar2 = &DAT_00bc6fe0;
    iVar3 = 6;
    do {
      piVar1 = (int *)(puVar2 + -0xc);
      puVar2 = puVar2 + -0xc;
      if (*piVar1 != 0) {
        SMem3_FreeLockedAlways1(*piVar1,s__H_0082f25c,0xfffffffe,0);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

