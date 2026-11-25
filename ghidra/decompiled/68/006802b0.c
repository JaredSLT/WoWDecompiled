
void OnceUnlink_c7cd94_If_c7b66a_Bit80(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00c7b66a & 0x80) == 0) {
    DAT_00c7b66a = DAT_00c7b66a | 0x80;
    while (((DAT_00c7cd98 & 1) == 0 && (DAT_00c7cd98 != 0))) {
      iVar1 = *(int *)(DAT_00c7cd90 + DAT_00c7cd98);
      piVar3 = (int *)(DAT_00c7cd90 + DAT_00c7cd98);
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
    if (DAT_00c7cd94 != 0) {
      if (((DAT_00c7cd98 & 1) == 0) && (DAT_00c7cd98 != 0)) {
        piVar3 = (int *)((int)&DAT_00c7cd94 + (DAT_00c7cd98 - *(int *)(DAT_00c7cd94 + 4)));
      }
      else {
        piVar3 = (int *)(DAT_00c7cd98 & 0xfffffffe);
      }
      *piVar3 = DAT_00c7cd94;
      *(uint *)(DAT_00c7cd94 + 4) = DAT_00c7cd98;
      DAT_00c7cd94 = 0;
      DAT_00c7cd98 = 0;
    }
  }
  return;
}

