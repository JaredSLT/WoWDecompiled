
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall SpellVisual_PlayAnimEventSound(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_50 [64];
  undefined1 local_10 [8];
  float local_8;
  
  iVar2 = param_1[0x323];
  if (iVar2 != 0) {
    if (((iVar2 < 0) || (DAT_00c0d78c < iVar2)) ||
       (iVar1 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar1 == 0)) {
      HText_FormatOrError57(1,2,s_NOSPELLIDFOUND__d_0085fa24,iVar2);
      return;
    }
    SpellVisual_ReturnArg();
    iVar2 = Unit_C_FillSpellVisual64(iVar1,local_50);
    if (iVar2 == 0) {
      HText_FormatOrError57(1,2,s_SPELLVISUALIDNOTFOUND__d_008642c4,*(undefined4 *)(iVar1 + 0x1cc));
      Return_210();
      return;
    }
    if (*(int *)(iVar2 + 0x38) != 0) {
      (**(code **)(*param_1 + 0x14))(local_10);
      local_8 = local_8 + _DAT_007ff9d8;
      SoundDef_Open1000IfInRadius_2_2(0xffffffff,0x3f800000);
    }
    Return_210();
  }
  return;
}

