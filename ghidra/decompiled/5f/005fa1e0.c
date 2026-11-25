
void Load_DAT_00c4d92c_And_DAT_00c4d928(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  while ((uVar3 = DAT_00c4d92c, (DAT_00c4d92c & 1) == 0 && (DAT_00c4d92c != 0))) {
    iVar1 = *(int *)(DAT_00c4d92c + 0x4dc);
    piVar4 = (int *)(DAT_00c4d92c + 0x4dc);
    if (iVar1 != 0) {
      uVar2 = *(uint *)(DAT_00c4d92c + 0x4e0);
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        *(int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
        *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(uVar3 + 0x4e0);
        *piVar4 = 0;
        *(undefined4 *)(uVar3 + 0x4e0) = 0;
      }
      else {
        *(int *)(uVar2 & 0xfffffffe) = iVar1;
        *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(uVar3 + 0x4e0);
        *piVar4 = 0;
        *(undefined4 *)(uVar3 + 0x4e0) = 0;
      }
    }
  }
  if (DAT_00c4d928 != 0) {
    if (((DAT_00c4d92c & 1) == 0) && (DAT_00c4d92c != 0)) {
      piVar4 = (int *)((int)&DAT_00c4d928 + (DAT_00c4d92c - *(int *)(DAT_00c4d928 + 4)));
    }
    else {
      piVar4 = (int *)(DAT_00c4d92c & 0xfffffffe);
    }
    *piVar4 = DAT_00c4d928;
    *(uint *)(DAT_00c4d928 + 4) = DAT_00c4d92c;
    DAT_00c4d928 = 0;
    DAT_00c4d92c = 0;
  }
  return;
}

