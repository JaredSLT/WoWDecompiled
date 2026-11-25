
/* re-combat.md: AbortCast is this address */

void AbortCast(void)

{
  char cVar1;
  int iVar2;
  char extraout_DL;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [3];
  char local_8;
  
  cVar1 = IsTargeting();
  if (cVar1 == '\0') {
    cVar1 = IsCasting();
    if ((cVar1 != '\0') && (extraout_DL != '\0')) {
      local_1c = 0;
      local_18 = 0;
      local_14[0] = 0;
      local_14[1] = 0;
      local_14[2] = 0xffffffff;
      CDataStore_AppendU32(0x12f);
      uVar5 = Spell_C_GetCastSpellId();
      CDataStore_AppendU32(uVar5);
      local_14[2] = 0;
      TheSendFanIn();
      if (local_14[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
      }
    }
  }
  else {
    DAT_00cecac0 = 0;
    FrameScript_SignalTwiceViaE5bf0();
  }
  SetOrRestoreIdCeca88Call();
  if (DAT_00ceca8c != 0) {
    CMapLight_UnlinkChainThenReleaseByFlag();
    DAT_00ceca8c = 0;
  }
  InterfaceCursor_SetMode();
  GxPalette_StoreBe2c2cThenBlit();
  lVar3 = TheActivePlayerGetter();
  if (lVar3 == CONCAT44(DAT_00ceac54,DAT_00ceac50)) {
    FrameScript_SignalEvent();
    uVar5 = 0x90;
    DAT_00ceac50 = 0;
    DAT_00ceac54 = 0;
    uVar4 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar4,uVar5);
    if (((iVar2 != 0) && ((*(uint *)(*(int *)(iVar2 + 8) + 8) >> 4 & 1) != 0)) &&
       ((DAT_00ceac58 < 0 ||
        (((DAT_00c0d78c < DAT_00ceac58 ||
          (iVar2 = *(int *)(DAT_00c0d788 + DAT_00ceac58 * 4), iVar2 == 0)) ||
         ((*(byte *)(iVar2 + 0x1c) & 4) == 0)))))) {
      UnitVis_RetargetEffectIdOrFinish(DAT_00ceac58,0);
    }
  }
  if (local_8 != '\0') {
    TradeSkill_ClearRepeatCast();
  }
  return;
}

