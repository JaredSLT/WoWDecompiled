
void UnlinkList_DAT_00885688_Clear_DAT_0088568c(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  while (((DAT_00885690 & 1) == 0 && (DAT_00885690 != 0))) {
    iVar1 = *(int *)(DAT_00885688 + DAT_00885690);
    piVar3 = (int *)(DAT_00885688 + DAT_00885690);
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
  if (DAT_0088568c != 0) {
    if (((DAT_00885690 & 1) == 0) && (DAT_00885690 != 0)) {
      piVar3 = (int *)((int)&DAT_0088568c + (DAT_00885690 - *(int *)(DAT_0088568c + 4)));
    }
    else {
      piVar3 = (int *)(DAT_00885690 & 0xfffffffe);
    }
    *piVar3 = DAT_0088568c;
    *(uint *)(DAT_0088568c + 4) = DAT_00885690;
    DAT_0088568c = 0;
    DAT_00885690 = 0;
  }
  return;
}

