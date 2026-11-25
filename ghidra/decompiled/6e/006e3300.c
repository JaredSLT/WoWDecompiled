
int __fastcall Spell_C_LevelScaledPoints(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (((-1 < param_1) && (param_1 <= DAT_00c0d78c)) &&
     (iVar1 = *(int *)(DAT_00c0d788 + param_1 * 4), iVar1 != 0)) {
    iVar2 = Spell_C_GetLevel();
    return (iVar2 - *(int *)(iVar1 + 0x70)) * *(int *)(iVar1 + 0x8c) + *(int *)(iVar1 + 0x88);
  }
  return -1;
}

