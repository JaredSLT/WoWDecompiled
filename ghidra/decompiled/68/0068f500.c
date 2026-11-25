
void Unlink_DAT_00c80140_when_DAT_00c7fcd6_bit2_clear(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00c7fcd6 & 2) == 0) {
    DAT_00c7fcd6 = DAT_00c7fcd6 | 2;
    while (((DAT_00c80144 & 1) == 0 && (DAT_00c80144 != 0))) {
      iVar1 = *(int *)(DAT_00c8013c + DAT_00c80144);
      piVar3 = (int *)(DAT_00c8013c + DAT_00c80144);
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
    if (DAT_00c80140 != 0) {
      if (((DAT_00c80144 & 1) == 0) && (DAT_00c80144 != 0)) {
        piVar3 = (int *)((int)&DAT_00c80140 + (DAT_00c80144 - *(int *)(DAT_00c80140 + 4)));
      }
      else {
        piVar3 = (int *)(DAT_00c80144 & 0xfffffffe);
      }
      *piVar3 = DAT_00c80140;
      *(uint *)(DAT_00c80140 + 4) = DAT_00c80144;
      DAT_00c80140 = 0;
      DAT_00c80144 = 0;
    }
  }
  return;
}

