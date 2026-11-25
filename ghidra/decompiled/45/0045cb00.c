
void Fill_DAT_00b06bd4_from_DAT_00c0d5c8(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = DAT_00c0d5cc;
  if (DAT_00c0d5cc != 0) {
    piVar3 = (int *)(DAT_00c0d5cc * 0x10 + 8 + DAT_00c0d5c8);
    iVar4 = DAT_00c0d5cc;
    do {
      do {
        piVar2 = piVar3;
        iVar4 = iVar4 + -1;
        piVar3 = piVar2 + -4;
      } while (iVar4 < 0);
      if ((((iVar4 < iVar1) && (piVar2 != (int *)&DAT_00000018)) && (piVar2[-5] < 3)) &&
         (*piVar3 < 2)) {
        *(int *)(&DAT_00b06bd4 + ((uint)(*piVar3 != 0) + piVar2[-5] * 2) * 4) = piVar2[-3];
      }
    } while (iVar4 != 0);
  }
  return;
}

