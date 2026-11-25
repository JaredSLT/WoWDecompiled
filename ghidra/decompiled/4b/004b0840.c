
void UnlinkList_DAT_00b6f038(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  while ((uVar3 = DAT_00b6f038, (DAT_00b6f038 & 1) == 0 && (DAT_00b6f038 != 0))) {
    iVar1 = *(int *)(DAT_00b6f038 + 0x314);
    piVar4 = (int *)(DAT_00b6f038 + 0x314);
    if (iVar1 != 0) {
      uVar2 = *(uint *)(DAT_00b6f038 + 0x318);
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        *(int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
        *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(uVar3 + 0x318);
        *piVar4 = 0;
        *(undefined4 *)(uVar3 + 0x318) = 0;
      }
      else {
        *(int *)(uVar2 & 0xfffffffe) = iVar1;
        *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(uVar3 + 0x318);
        *piVar4 = 0;
        *(undefined4 *)(uVar3 + 0x318) = 0;
      }
    }
  }
  if (DAT_00b6f034 != 0) {
    if (((DAT_00b6f038 & 1) == 0) && (DAT_00b6f038 != 0)) {
      piVar4 = (int *)((int)&DAT_00b6f034 + (DAT_00b6f038 - *(int *)(DAT_00b6f034 + 4)));
    }
    else {
      piVar4 = (int *)(DAT_00b6f038 & 0xfffffffe);
    }
    *piVar4 = DAT_00b6f034;
    *(uint *)(DAT_00b6f034 + 4) = DAT_00b6f038;
    DAT_00b6f034 = 0;
    DAT_00b6f038 = 0;
  }
  return;
}

