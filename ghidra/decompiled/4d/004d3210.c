
void __fastcall Player_C_ClearSkillHeaderBitAndSort(uint param_1)

{
  uint uVar1;
  
  if (param_1 < DAT_00b731b8) {
    uVar1 = 0;
    if (DAT_00b731bc != 0) {
      do {
        if (**(int **)(DAT_00b73170 + uVar1 * 4) ==
            *(int *)(*(int *)(DAT_00b7318c + param_1 * 4) + 4)) {
          DAT_00b731c8 = DAT_00b731c8 & ~(1 << ((byte)uVar1 & 0x1f));
          Player_C_FinishSkillListSort();
          return;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < DAT_00b731bc);
    }
  }
  return;
}

