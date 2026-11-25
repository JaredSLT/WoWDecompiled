
void SpellEffect35_FormatOrAbortCast(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if ((((DAT_00b7150c == 0) || (iVar1 = Spell_C_GetCastSpellId(), iVar1 < 0)) || (DAT_00c0d78c < iVar1)) ||
     (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 == 0)) {
    return;
  }
  piVar3 = (int *)(iVar1 + 0x1a8);
  uVar4 = 0;
  do {
    if ((piVar3[-0x2d] == 0x35) && (DAT_00b715d8 != 0)) {
      if ((DAT_00b715d8 < 0) || (DAT_00c0d7dc < DAT_00b715d8)) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(DAT_00c0d7d8 + DAT_00b715d8 * 4);
      }
      iVar2 = *piVar3;
      if ((iVar2 < 0) || (DAT_00c0d7dc < iVar2)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(DAT_00c0d7d8 + iVar2 * 4);
      }
      if ((iVar1 != 0) && (iVar2 != 0)) {
        FrameScript_SignalEventArgs(0x194,s__s_s_d_008435d0,*(undefined4 *)(iVar1 + 0x34 + DAT_00c0e080 * 4),
                     *(undefined4 *)(iVar2 + 0x34 + DAT_00c0e080 * 4));
        return;
      }
    }
    uVar4 = uVar4 + 1;
    piVar3 = piVar3 + 1;
    if (2 < uVar4) {
      SpellTarget_Clear4010_SendCastIfZero();
      return;
    }
  } while( true );
}

