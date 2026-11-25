
undefined4 __thiscall Spell_C_IsHistoryOnCooldown(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  
  if (((-1 < param_2) && (param_2 <= DAT_00c0d78c)) &&
     (iVar1 = *(int *)(DAT_00c0d788 + param_2 * 4), iVar1 != 0)) {
    local_14 = *(int *)(iVar1 + 8);
    if (param_3 != 0) {
      local_20 = 0;
      local_1c = 0;
      iVar1 = ItemStats_GetOrQuery(param_3,&local_20,0,0,0);
      if (iVar1 != 0) {
        piVar2 = (int *)(iVar1 + 0x16c);
        iVar1 = 5;
        do {
          if ((piVar2[-0x14] == param_2) && (0 < *piVar2)) {
            local_14 = *piVar2;
          }
          piVar2 = piVar2 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    uVar3 = *(uint *)(param_1 + 8);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 4)) {
      if ((((*(int *)(uVar3 + 8) == param_2) && (*(int *)(uVar3 + 0xc) == param_3)) &&
          (((*(int *)(uVar3 + 0x14) != 0 || (*(char *)(uVar3 + 0x24) != '\0')) &&
           (*(char *)(uVar3 + 0x24) != '\0')))) ||
         (((*(int *)(uVar3 + 0x18) == local_14 && (*(int *)(uVar3 + 0x20) != 0)) &&
          (*(char *)(uVar3 + 0x24) != '\0')))) {
        return 1;
      }
    }
  }
  return 0;
}

