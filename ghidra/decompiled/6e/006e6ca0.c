
void __fastcall Spell_C_SetClassCategory(int param_1)

{
  int iVar1;
  
  if (((-1 < param_1) && (param_1 <= DAT_00c0def8)) &&
     (iVar1 = *(int *)(DAT_00c0def4 + param_1 * 4), iVar1 != 0)) {
    DAT_00cecaac = *(undefined4 *)(iVar1 + 0x3c);
  }
  return;
}

