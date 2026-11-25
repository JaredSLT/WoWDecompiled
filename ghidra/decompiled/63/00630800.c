
void Unlink_c4e4bc_nodes_into_c4e4b8(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  while (((DAT_00c4e4bc & 1) == 0 && (DAT_00c4e4bc != 0))) {
    iVar1 = *(int *)(DAT_00c4e4b4 + DAT_00c4e4bc);
    piVar3 = (int *)(DAT_00c4e4b4 + DAT_00c4e4bc);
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
  if (DAT_00c4e4b8 != 0) {
    if (((DAT_00c4e4bc & 1) == 0) && (DAT_00c4e4bc != 0)) {
      piVar3 = (int *)((int)&DAT_00c4e4b8 + (DAT_00c4e4bc - *(int *)(DAT_00c4e4b8 + 4)));
    }
    else {
      piVar3 = (int *)(DAT_00c4e4bc & 0xfffffffe);
    }
    *piVar3 = DAT_00c4e4b8;
    *(uint *)(DAT_00c4e4b8 + 4) = DAT_00c4e4bc;
    DAT_00c4e4b8 = 0;
    DAT_00c4e4bc = 0;
  }
  return;
}

