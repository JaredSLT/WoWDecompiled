
undefined * __fastcall Return_DAT_00bc70b0_For_DAT_00bc6f48_Pair(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  char unaff_BH;
  int unaff_ESI;
  int *piVar5;
  
  piVar5 = (int *)(unaff_ESI + -1);
  *param_1 = *param_1 + unaff_BH;
  LOCK();
  iVar1 = *piVar5;
  *piVar5 = (int)param_1;
  UNLOCK();
  LOCK();
  iVar2 = *piVar5;
  *piVar5 = iVar1;
  UNLOCK();
  LOCK();
  piVar3 = (int *)*piVar5;
  *piVar5 = iVar2;
  UNLOCK();
  iVar1 = *piVar3;
  iVar2 = piVar3[1];
  if (iVar1 != 0 || iVar2 != 0) {
    uVar4 = 0;
    do {
      if (((&DAT_00bc6f48)[uVar4 * 2] == iVar1) && ((&DAT_00bc6f4c)[uVar4 * 2] == iVar2)) {
        return &DAT_00bc70b0 + uVar4 * 0x148;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
  }
  return (undefined *)0x0;
}

