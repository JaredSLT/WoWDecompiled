
void unlink_DAT_00ca7d8c_once_DAT_00ca7c94(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00ca7c94 & 1) == 0) {
    DAT_00ca7c94 = DAT_00ca7c94 | 1;
    while ((piVar3 = DAT_00ca7d8c, ((uint)DAT_00ca7d8c & 1) == 0 && (DAT_00ca7d8c != (int *)0x0))) {
      iVar1 = *DAT_00ca7d8c;
      if (iVar1 != 0) {
        uVar2 = DAT_00ca7d8c[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          *(int *)((int)DAT_00ca7d8c + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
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
    if (DAT_00ca7d88 != 0) {
      if ((((uint)DAT_00ca7d8c & 1) == 0) && (DAT_00ca7d8c != (int *)0x0)) {
        piVar3 = (int *)((int)DAT_00ca7d8c + ((int)&DAT_00ca7d88 - *(int *)(DAT_00ca7d88 + 4)));
      }
      else {
        piVar3 = (int *)((uint)DAT_00ca7d8c & 0xfffffffe);
      }
      *piVar3 = DAT_00ca7d88;
      *(int **)(DAT_00ca7d88 + 4) = DAT_00ca7d8c;
      DAT_00ca7d88 = 0;
      DAT_00ca7d8c = (int *)0x0;
    }
  }
  return;
}

