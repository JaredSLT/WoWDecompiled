
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 SpellTarget_Clear4010_SendCastIfZero(void)

{
  if (((_DAT_00cecac0 & 0x4010) != 0) && (DAT_00b7150c != 0)) {
    DAT_00ceac5c._1_1_ = DAT_00ceac5c._1_1_ | 0x10;
    _DAT_00cecac0 = _DAT_00cecac0 & 0xffffbfef;
    _DAT_00ceac68 = 6;
    _DAT_00ceac6c = 0;
    FrameScript_SignalTwiceViaE5bf0();
    if (DAT_00cecac0 == 0) {
      Spell_C_SendCast();
      AbortCast(0x17);
    }
    return 1;
  }
  return 0;
}

