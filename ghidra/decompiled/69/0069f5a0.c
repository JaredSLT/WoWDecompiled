
void DrainOnce_DAT_00ca7cf1_Bit1_Clear_DAT_00ca7d48(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00ca7cf1 & 1) == 0) {
    DAT_00ca7cf1 = DAT_00ca7cf1 | 1;
    while (((DAT_00ca7d4c & 1) == 0 && (DAT_00ca7d4c != 0))) {
      iVar1 = *(int *)(DAT_00ca7d44 + DAT_00ca7d4c);
      piVar3 = (int *)(DAT_00ca7d44 + DAT_00ca7d4c);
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
    if (DAT_00ca7d48 != 0) {
      if (((DAT_00ca7d4c & 1) == 0) && (DAT_00ca7d4c != 0)) {
        piVar3 = (int *)((int)&DAT_00ca7d48 + (DAT_00ca7d4c - *(int *)(DAT_00ca7d48 + 4)));
      }
      else {
        piVar3 = (int *)(DAT_00ca7d4c & 0xfffffffe);
      }
      *piVar3 = DAT_00ca7d48;
      *(uint *)(DAT_00ca7d48 + 4) = DAT_00ca7d4c;
      DAT_00ca7d48 = 0;
      DAT_00ca7d4c = 0;
    }
  }
  return;
}

