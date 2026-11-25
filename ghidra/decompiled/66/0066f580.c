
void DrainSentinelList_c63188(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  while (((DAT_00c6318c & 1) == 0 && (DAT_00c6318c != 0))) {
    iVar1 = *(int *)(DAT_00c63184 + DAT_00c6318c);
    piVar3 = (int *)(DAT_00c63184 + DAT_00c6318c);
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
  if (DAT_00c63188 != 0) {
    if (((DAT_00c6318c & 1) == 0) && (DAT_00c6318c != 0)) {
      piVar3 = (int *)((int)&DAT_00c63188 + (DAT_00c6318c - *(int *)(DAT_00c63188 + 4)));
    }
    else {
      piVar3 = (int *)(DAT_00c6318c & 0xfffffffe);
    }
    *piVar3 = DAT_00c63188;
    *(uint *)(DAT_00c63188 + 4) = DAT_00c6318c;
    DAT_00c63188 = 0;
    DAT_00c6318c = 0;
  }
  return;
}

