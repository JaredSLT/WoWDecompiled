
void SkillInfo_DeleteRows(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00b73188 != 0) {
    do {
      iVar1 = *(int *)(DAT_00b7318c + uVar2 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      *(undefined4 *)(DAT_00b7318c + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b73188);
  }
  uVar2 = 0;
  if (DAT_00b7316c != 0) {
    do {
      iVar1 = *(int *)(DAT_00b73170 + uVar2 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      *(undefined4 *)(DAT_00b73170 + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b7316c);
  }
  return;
}

