
void UnlinkOnce_DAT_00c9e350_If_DAT_00c89efc_Bit1(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00c89efc & 2) == 0) {
    DAT_00c89efc = DAT_00c89efc | 2;
    while (((DAT_00c9e358 & 1) == 0 && (DAT_00c9e358 != 0))) {
      iVar1 = *(int *)(DAT_00c9e350 + DAT_00c9e358);
      piVar3 = (int *)(DAT_00c9e350 + DAT_00c9e358);
      if (iVar1 != 0) {
        uVar2 = piVar3[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          *(int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
          *(int *)(*piVar3 + 4) = piVar3[1];
          *piVar3 = 0;
          piVar3[1] = 0;
        }
        else {
          *(int *)(uVar2 & 0xfffffffe) = iVar1;
          *(int *)(*piVar3 + 4) = piVar3[1];
          *piVar3 = 0;
          piVar3[1] = 0;
        }
      }
    }
    if (DAT_00c9e354 != 0) {
      if (((DAT_00c9e358 & 1) == 0) && (DAT_00c9e358 != 0)) {
        piVar3 = (int *)((int)&DAT_00c9e354 + (DAT_00c9e358 - *(int *)(DAT_00c9e354 + 4)));
      }
      else {
        piVar3 = (int *)(DAT_00c9e358 & 0xfffffffe);
      }
      *piVar3 = DAT_00c9e354;
      *(uint *)(DAT_00c9e354 + 4) = DAT_00c9e358;
      DAT_00c9e354 = 0;
      DAT_00c9e358 = 0;
    }
  }
  return;
}

