
void DrainOnce_DAT_00c2a6ec_IfBit4_DAT_00c2a720(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00c2a720 & 4) == 0) {
    DAT_00c2a720 = DAT_00c2a720 | 4;
    while (((DAT_00c2a6f0 & 1) == 0 && (DAT_00c2a6f0 != 0))) {
      iVar1 = *(int *)(DAT_00c2a6e8 + DAT_00c2a6f0);
      piVar3 = (int *)(DAT_00c2a6e8 + DAT_00c2a6f0);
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
    if (DAT_00c2a6ec != 0) {
      if (((DAT_00c2a6f0 & 1) == 0) && (DAT_00c2a6f0 != 0)) {
        piVar3 = (int *)((int)&DAT_00c2a6ec + (DAT_00c2a6f0 - *(int *)(DAT_00c2a6ec + 4)));
      }
      else {
        piVar3 = (int *)(DAT_00c2a6f0 & 0xfffffffe);
      }
      *piVar3 = DAT_00c2a6ec;
      *(uint *)(DAT_00c2a6ec + 4) = DAT_00c2a6f0;
      DAT_00c2a6ec = 0;
      DAT_00c2a6f0 = 0;
    }
  }
  return;
}

