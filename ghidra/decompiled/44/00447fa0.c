
void UnlinkNodes_90580c_ClearHead_905808(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  while (((DAT_0090580c & 1) == 0 && (DAT_0090580c != 0))) {
    iVar1 = *(int *)(DAT_00905804 + DAT_0090580c);
    piVar3 = (int *)(DAT_00905804 + DAT_0090580c);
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
  if (DAT_00905808 != 0) {
    if (((DAT_0090580c & 1) == 0) && (DAT_0090580c != 0)) {
      piVar3 = (int *)((int)&DAT_00905808 + (DAT_0090580c - *(int *)(DAT_00905808 + 4)));
    }
    else {
      piVar3 = (int *)(DAT_0090580c & 0xfffffffe);
    }
    *piVar3 = DAT_00905808;
    *(uint *)(DAT_00905808 + 4) = DAT_0090580c;
    DAT_00905808 = 0;
    DAT_0090580c = 0;
  }
  return;
}

