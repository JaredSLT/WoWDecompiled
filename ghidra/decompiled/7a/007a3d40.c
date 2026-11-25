
void UnlinkNodes_DAT_00cf5534_Stride_DAT_00cf552c(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  while (((DAT_00cf5534 & 1) == 0 && (DAT_00cf5534 != 0))) {
    iVar1 = *(int *)(DAT_00cf552c + DAT_00cf5534);
    piVar3 = (int *)(DAT_00cf552c + DAT_00cf5534);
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
  if (DAT_00cf5530 != 0) {
    if (((DAT_00cf5534 & 1) == 0) && (DAT_00cf5534 != 0)) {
      piVar3 = (int *)((int)&DAT_00cf5530 + (DAT_00cf5534 - *(int *)(DAT_00cf5530 + 4)));
    }
    else {
      piVar3 = (int *)(DAT_00cf5534 & 0xfffffffe);
    }
    *piVar3 = DAT_00cf5530;
    *(uint *)(DAT_00cf5530 + 4) = DAT_00cf5534;
    DAT_00cf5530 = 0;
    DAT_00cf5534 = 0;
  }
  return;
}

