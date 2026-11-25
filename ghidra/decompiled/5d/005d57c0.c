
int __fastcall SpellVisual_LookupAreaEffect(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 0xc);
  if (((iVar1 < 0) || (DAT_00c0d78c < iVar1)) ||
     (iVar2 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar2 == 0)) {
    HText_FormatOrError57(1,2,s_NOSPELLIDFOUND__d_0085fa24,iVar1);
    return 0;
  }
  iVar1 = Unit_BloodRowPtrOrAlt1d0();
  if (iVar1 == 0) {
    HText_FormatOrError57(1,2,s_SPELLVISUALIDNOTFOUND__d__d_0085fa08,*(undefined4 *)(iVar2 + 0x1cc),
                 *(undefined4 *)(*(int *)(param_1 + 0x110) + 0xc));
    return 0;
  }
  if (*(int *)(iVar1 + 0x2c) == 0) {
    HText_FormatOrError57(1,2,s_SPELLEFFECTNOAREAEFFECT__d_0085f9ec,*(undefined4 *)(iVar2 + 0x1cc));
    return 0;
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  if (((iVar1 < 0) || (DAT_00c0d764 < iVar1)) ||
     (iVar2 = *(int *)(DAT_00c0d760 + iVar1 * 4), iVar2 == 0)) {
    HText_FormatOrError57(1,2,s_SPELLEFFECTIDNOTFOUND__d_0085f9d0,iVar1);
    iVar2 = 0;
  }
  return iVar2;
}

