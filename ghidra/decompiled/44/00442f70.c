
void UnlinkList_DAT_0088566c_Clear_DAT_00885670(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  while (((DAT_00885674 & 1) == 0 && (DAT_00885674 != 0))) {
    iVar1 = *(int *)(DAT_0088566c + DAT_00885674);
    piVar3 = (int *)(DAT_0088566c + DAT_00885674);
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
  if (DAT_00885670 != 0) {
    if (((DAT_00885674 & 1) == 0) && (DAT_00885674 != 0)) {
      piVar3 = (int *)((int)&DAT_00885670 + (DAT_00885674 - *(int *)(DAT_00885670 + 4)));
    }
    else {
      piVar3 = (int *)(DAT_00885674 & 0xfffffffe);
    }
    *piVar3 = DAT_00885670;
    *(uint *)(DAT_00885670 + 4) = DAT_00885674;
    DAT_00885670 = 0;
    DAT_00885674 = 0;
  }
  return;
}

