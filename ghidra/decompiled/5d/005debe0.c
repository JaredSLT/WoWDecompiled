
void __thiscall ObjectMgr_CreatePlayer(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  param_1[0x75a] = (uint)*(byte *)(param_1[0x44] + 0x210);
  Player_C_UnitCreate(param_2,param_3,param_4);
  Object_C_GetNameOrUnknown(0);
  Player_C_ApplyEquippedTabard();
  Player_C_AutoGuildRecruitment();
  (**(code **)(*param_1 + 0x3c))(0);
  PartyFrame_RequestStatsOrEnable(1);
  Group_SendPartyMemberStats(1);
  lVar1 = *(longlong *)param_1[2];
  lVar2 = TheActivePlayerGetter();
  if (lVar2 != lVar1) {
    Player_C_DiffApplyPartyOrRaidStats();
  }
  lVar1 = *(longlong *)param_1[2];
  lVar2 = TheActivePlayerGetter();
  if (lVar2 == lVar1) {
    Player_C_InitLocalPlayer();
  }
  return;
}

