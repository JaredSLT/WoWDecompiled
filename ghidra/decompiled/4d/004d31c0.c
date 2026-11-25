
undefined4 __fastcall GetSkillLineInfo_MatchRowField(uint param_1)

{
  uint uVar1;
  
  if (param_1 < DAT_00b731b8) {
    uVar1 = 0;
    if (DAT_00b731bc != 0) {
      do {
        if (**(int **)(DAT_00b73170 + uVar1 * 4) ==
            *(int *)(*(int *)(DAT_00b7318c + param_1 * 4) + 4)) {
          return *(undefined4 *)(*(int *)(DAT_00b73170 + uVar1 * 4) + 4);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < DAT_00b731bc);
    }
  }
  return 0;
}

