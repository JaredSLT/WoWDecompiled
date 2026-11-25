
undefined4 __fastcall SpellVisualEffectName_RowForC4df30(int param_1)

{
  int iVar1;
  
  iVar1 = (&DAT_00c4df30)[param_1];
  if ((-1 < iVar1) && (iVar1 <= DAT_00c0d764)) {
    return *(undefined4 *)(DAT_00c0d760 + iVar1 * 4);
  }
  return 0;
}

