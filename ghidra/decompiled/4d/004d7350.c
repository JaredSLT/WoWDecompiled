
void ClassTrainer_DeleteRows(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00b737ac != 0) {
    do {
      iVar1 = *(int *)(DAT_00b737b0 + uVar2 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b737ac);
  }
  uVar2 = 0;
  DAT_00b737ac = 0;
  if (DAT_00b739bc != 0) {
    do {
      iVar1 = *(int *)(DAT_00b739c0 + uVar2 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b739bc);
  }
  DAT_00b739bc = 0;
  return;
}

