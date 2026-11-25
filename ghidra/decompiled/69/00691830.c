
void UnlinkOnce_DAT_00c962b4_If_DAT_00c89efc_Bit0(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((DAT_00c89efc & 1) == 0) {
    DAT_00c89efc = DAT_00c89efc | 1;
    while (((DAT_00c962bc & 1) == 0 && (DAT_00c962bc != 0))) {
      iVar1 = *(int *)(DAT_00c962b4 + DAT_00c962bc);
      piVar3 = (int *)(DAT_00c962b4 + DAT_00c962bc);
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
    if (DAT_00c962b8 != 0) {
      if (((DAT_00c962bc & 1) == 0) && (DAT_00c962bc != 0)) {
        piVar3 = (int *)((int)&DAT_00c962b8 + (DAT_00c962bc - *(int *)(DAT_00c962b8 + 4)));
      }
      else {
        piVar3 = (int *)(DAT_00c962bc & 0xfffffffe);
      }
      *piVar3 = DAT_00c962b8;
      *(uint *)(DAT_00c962b8 + 4) = DAT_00c962bc;
      DAT_00c962b8 = 0;
      DAT_00c962bc = 0;
    }
  }
  return;
}

