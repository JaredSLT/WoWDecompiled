
undefined1 __thiscall Unit_C_FindAuraMechanic(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int local_10;
  int *local_c;
  undefined1 local_5;
  
  local_5 = 0;
  local_10 = 0xa4;
  do {
    iVar1 = *(int *)(local_10 + *(int *)(param_1 + 0x110));
    if ((((iVar1 != 0) && (-1 < iVar1)) && (iVar1 <= DAT_00c0d78c)) &&
       (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)) {
      local_c = (int *)(iVar1 + 0x16c);
      uVar4 = 0;
      do {
        if (*local_c == param_2) {
          local_5 = 1;
          cVar3 = SpellRec_ImmunityBlocksAura(uVar4);
          if (cVar3 == '\0') {
            if (param_3 != (int *)0x0) {
              iVar2 = *(int *)(iVar1 + 0x13c + uVar4 * 4);
              if (iVar2 != 0) {
                *param_3 = iVar2;
                return 0;
              }
              if (*(int *)(iVar1 + 0x14) != 0) {
                *param_3 = *(int *)(iVar1 + 0x14);
              }
            }
            return 0;
          }
        }
        uVar4 = uVar4 + 1;
        local_c = local_c + 1;
      } while (uVar4 < 3);
    }
    local_10 = local_10 + 4;
  } while (local_10 < 0x164);
  return local_5;
}

