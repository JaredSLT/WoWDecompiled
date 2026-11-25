
void UnlinkNodes_Clear_885614_And_885618(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  while (((DAT_00885618 & 1) == 0 && (DAT_00885618 != 0))) {
    iVar1 = *(int *)(DAT_00885610 + DAT_00885618);
    piVar3 = (int *)(DAT_00885610 + DAT_00885618);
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
  if (DAT_00885614 != 0) {
    if (((DAT_00885618 & 1) == 0) && (DAT_00885618 != 0)) {
      piVar3 = (int *)((int)&DAT_00885614 + (DAT_00885618 - *(int *)(DAT_00885614 + 4)));
    }
    else {
      piVar3 = (int *)(DAT_00885618 & 0xfffffffe);
    }
    *piVar3 = DAT_00885614;
    *(uint *)(DAT_00885614 + 4) = DAT_00885618;
    DAT_00885614 = 0;
    DAT_00885618 = 0;
  }
  return;
}

