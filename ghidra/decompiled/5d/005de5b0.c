
void __fastcall CMirrorHandler_DropFixedOffsetRanges(int param_1)

{
  uint uVar1;
  
  uVar1 = 0x4a8;
  do {
    CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_C_OnInvSlotGuid,0);
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x560);
  uVar1 = 0x5e0;
  do {
    CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_C_OnInvSlotGuid,0);
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x699);
  uVar1 = 0x6a0;
  do {
    CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_C_OnInvSlotGuid,0);
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x6c9);
  uVar1 = 0x730;
  do {
    CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_C_OnInvSlotGuid,0);
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x829);
  uVar1 = 0x28;
  do {
    CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_C_OnQuestLog,0);
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0x118);
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_C_OnCoinage,0);
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Spell_RefreshCanCastThenSignalEvent,0);
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_C_RefreshCharmSummon,0);
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_C_OnFarSight,0);
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_C_OnShapeshiftForm,0);
  uVar1 = 0x84e;
  do {
    CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_C_SkillIncreased,0);
    CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_C_RefreshTrainerTradeAndSkills,0);
    CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_C_RefreshTrainerTradeAndSkills,0);
    CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_C_RefreshSkillList,0);
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0xe4e);
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_C_OnRestState,0);
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],ScriptEvent_FirePlayerUnit,0x196)
  ;
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],ScriptEvent_FirePlayerUnit,0xbd);
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],ScriptEvent_FirePlayerUnit,0xbd);
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],ScriptEvent_FirePlayerUnit,0x95);
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],ScriptEvent_FirePlayerUnit,0xc9);
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],ScriptEvent_FirePlayerUnit,0xc9);
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],ScriptEvent_FirePlayerUnit,0xc9);
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],ScriptEvent_FirePlayerUnit,0x20b)
  ;
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],ScriptEvent_FirePlayerUnit,0x20b)
  ;
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],ScriptEvent_FirePlayerUnit,0x20c)
  ;
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],ScriptEvent_FirePlayerUnit,0x20c)
  ;
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Player_C_OnFieldBytes2,0);
  CMirrorHandler_DropLookedUpMatch(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],ScriptEvent_FirePlayerUnit,0x174)
  ;
  return;
}

