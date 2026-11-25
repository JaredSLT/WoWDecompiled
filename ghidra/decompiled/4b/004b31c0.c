
void Spell_RefreshCanCastAndSignal(void)

{
  uint uVar1;
  uint uVar2;
  
  ActionBarFrame_RefreshUsableCache();
  uVar2 = 0;
  if (DAT_00b7114c != 0) {
    do {
      uVar1 = Spell_C_CanCastOnTarget();
      uVar1 = uVar1 & 0xff;
      if (uVar1 != *(uint *)(DAT_00b71150 + 4 + uVar2 * 8)) {
        if (uVar1 != 0) {
          UnitCombatLog_C_PostInterruptKeyDirect();
        }
        *(uint *)(DAT_00b71150 + 4 + uVar2 * 8) = uVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b7114c);
  }
  FrameScript_SignalEvent();
  return;
}

