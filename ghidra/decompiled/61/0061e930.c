
void CMissile_FreeNodeIfHeadOrField3d8Zero(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00c4de2c;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[0x21];
    if ((iVar2 == 0) || (iVar2 = Return_Field3d8(), iVar2 == 0)) {
      CMissile_FreeReasonAndReleaseChunk();
    }
  }
  return;
}

