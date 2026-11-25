
void UnlinkList_b71180_if_b71188_bit2_clear(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00b71188 & 2) == 0) {
    DAT_00b71188 = DAT_00b71188 | 2;
    while ((piVar3 = DAT_00b71180, ((uint)DAT_00b71180 & 1) == 0 && (DAT_00b71180 != (int *)0x0))) {
      iVar1 = *DAT_00b71180;
      if (iVar1 != 0) {
        uVar2 = DAT_00b71180[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          *(int *)((int)DAT_00b71180 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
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
    if (DAT_00b7117c != 0) {
      if ((((uint)DAT_00b71180 & 1) == 0) && (DAT_00b71180 != (int *)0x0)) {
        piVar3 = (int *)((int)DAT_00b71180 + ((int)&DAT_00b7117c - *(int *)(DAT_00b7117c + 4)));
      }
      else {
        piVar3 = (int *)((uint)DAT_00b71180 & 0xfffffffe);
      }
      *piVar3 = DAT_00b7117c;
      *(int **)(DAT_00b7117c + 4) = DAT_00b71180;
      DAT_00b7117c = 0;
      DAT_00b71180 = (int *)0x0;
    }
  }
  return;
}

