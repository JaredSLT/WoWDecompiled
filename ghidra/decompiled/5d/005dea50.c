
void __fastcall Player_C_InitLocalPlayer(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  uint local_8;
  
  CMirrorHandler_PushFixedOffsetRanges();
  Unit_Byte7aOrActiveByteE68_1c();
  VocalUISounds_CacheSlots();
  RetPop12_11(param_1,0,0);
  CombatFeedbackSpell_ResetGlobals();
  uVar3 = 0;
  if (DAT_00c4d2a4 != 0) {
    do {
      Player_ApplyLearnedSpell(*(undefined2 *)(DAT_00c4d2a8 + uVar3 * 4),
                   (int)*(short *)(DAT_00c4d2a8 + 2 + uVar3 * 4),0,1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_00c4d2a4);
  }
  SpellBook_QsortListsThenSignal();
  Player_C_TalentPointsSpent();
  Macro_BindSlashCastAll();
  iVar2 = ObjectMgr_GetDwordAtC8();
  if (iVar2 == 0) {
    puVar4 = &DAT_00c4c2b4;
    local_8 = 0;
    do {
      if ((*puVar4 & 0xf0000000) == 0) {
        cVar1 = Unit_TestSpellIdBitOrScan(*puVar4);
        if (cVar1 != '\0') goto LAB_005deaf7;
      }
      else {
LAB_005deaf7:
        ActionBar_StoreSlot120(0,1);
      }
      local_8 = local_8 + 1;
      puVar4 = puVar4 + 1;
    } while (local_8 < 0x78);
    FrameScript_SignalEventArgs(0xd5,&DAT_00835154,0);
  }
  Player_C_OnGhostFlag();
  thunk_ObjectMgr_WalkChainAcUntilVisitor0_Alt(0xff);
  uVar6 = 0;
  WorldFrame_GetCamera(0);
  CameraClip_SetDegreeOffset(uVar6);
  iVar2 = ObjectMgr_GetDwordAtC8();
  if (iVar2 == 0) {
    Unit_C_SetC58Bit400(1);
    Player_C_TakeControl();
    Player_C_EnterWorldOnce();
    Player_C_SignalAliveOrDead();
  }
  uVar6 = 1;
  ClientServices_GetNetConnection(1);
  NetClient_Store1b18Status3dSignal(uVar6);
  if (DAT_00c4d75c == 0) {
    uVar6 = 0x117f;
    uVar5 = (**(code **)(*param_1 + 0x24))(0x117f);
    iVar2 = TheTypedLookup(uVar5,uVar6);
    if (iVar2 == 0) {
      Teardown();
    }
    else {
      Store_ReturnDwordAtPlus2c();
    }
  }
  else {
    Player_C_StartCinematicSequence();
    DAT_00c4d75c = 0;
  }
  Spell_C_SetClassCategory();
  return;
}

