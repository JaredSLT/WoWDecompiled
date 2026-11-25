
int __thiscall Spell_ScaleRowByGetLevel(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x78);
  if (((-1 < iVar1) && (iVar1 <= DAT_00c0d82c)) &&
     (iVar1 = *(int *)(DAT_00c0d828 + iVar1 * 4), iVar1 != 0)) {
    iVar2 = Spell_C_GetLevel();
    local_8 = (iVar2 - *(int *)(param_1 + 0x70)) * *(int *)(iVar1 + 8) + *(int *)(iVar1 + 4);
    if (*(int *)(iVar1 + 0xc) <= local_8) {
      local_8 = *(int *)(iVar1 + 0xc);
    }
    if (param_2 == '\0') {
      GetSpellModifiers_ScaleIntDiv100(1);
    }
    return local_8;
  }
  return 0;
}

