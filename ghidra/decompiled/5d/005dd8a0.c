
void __fastcall CMirrorHandler_PushFixedOffsetRanges(int param_1)

{
  uint uVar1;
  
  uVar1 = 0x4a8;
  do {
    CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],8,Player_C_OnInvSlotGuid,0,
                 0);
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x560);
  uVar1 = 0x5e0;
  do {
    CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],8,Player_C_OnInvSlotGuid,0,
                 0);
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x699);
  uVar1 = 0x6a0;
  do {
    CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],8,Player_C_OnInvSlotGuid,0,
                 0);
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x6c9);
  uVar1 = 0x730;
  do {
    CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],8,Player_C_OnInvSlotGuid,0,
                 0);
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x829);
  uVar1 = 0x28;
  do {
    CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],0xc,Player_C_OnQuestLog,
                 0,0);
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0x118);
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],4,Player_C_OnCoinage,0,0)
  ;
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],1,Spell_RefreshCanCastThenSignalEvent,0,0)
  ;
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],8,Player_C_RefreshCharmSummon,0,0)
  ;
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],1,Player_C_OnShapeshiftForm,0,0)
  ;
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],8,Player_C_OnFarSight,0,0)
  ;
  uVar1 = 0x84e;
  do {
    CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],2,Player_C_SkillIncreased,0,
                 0);
    CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],2,Player_C_RefreshTrainerTradeAndSkills,0,
                 0);
    CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],2,Player_C_RefreshTrainerTradeAndSkills,0,
                 0);
    CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],2,Player_C_RefreshSkillList,0,
                 0);
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0xe4e);
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],1,Player_C_OnRestState,0,0)
  ;
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],4,ScriptEvent_FirePlayerUnit,
               0x196,0);
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],4,ScriptEvent_FirePlayerUnit,0xbd
               ,0);
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],4,ScriptEvent_FirePlayerUnit,0xbd
               ,0);
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],0x38,ScriptEvent_FirePlayerUnit,
               0x95,0);
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],0x1c,ScriptEvent_FirePlayerUnit,
               0xc9,0);
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],0x1c,ScriptEvent_FirePlayerUnit,
               0xc9,0);
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],0x1c,ScriptEvent_FirePlayerUnit,
               0xc9,0);
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],4,ScriptEvent_FirePlayerUnit,
               0x20b,0);
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],4,ScriptEvent_FirePlayerUnit,
               0x20c,0);
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],1,ScriptEvent_FirePlayerUnit,
               0x20c,0);
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],1,Player_C_OnFieldBytes2,0,0)
  ;
  CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],4,ScriptEvent_FirePlayerUnit,
               0x174,0);
  return;
}

