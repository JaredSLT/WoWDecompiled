
void UnlinkOnce_DAT_00c89f08_If_DAT_00c89efc_Bit2(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00c89efc & 4) == 0) {
    DAT_00c89efc = DAT_00c89efc | 4;
    while (((DAT_00c89f10 & 1) == 0 && (DAT_00c89f10 != 0))) {
      iVar1 = *(int *)(DAT_00c89f08 + DAT_00c89f10);
      piVar3 = (int *)(DAT_00c89f08 + DAT_00c89f10);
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
    if (DAT_00c89f0c != 0) {
      if (((DAT_00c89f10 & 1) == 0) && (DAT_00c89f10 != 0)) {
        piVar3 = (int *)((int)&DAT_00c89f0c + (DAT_00c89f10 - *(int *)(DAT_00c89f0c + 4)));
      }
      else {
        piVar3 = (int *)(DAT_00c89f10 & 0xfffffffe);
      }
      *piVar3 = DAT_00c89f0c;
      *(uint *)(DAT_00c89f0c + 4) = DAT_00c89f10;
      DAT_00c89f0c = 0;
      DAT_00c89f10 = 0;
    }
  }
  return;
}

