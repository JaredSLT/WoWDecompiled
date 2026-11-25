
void __fastcall UnitCombatLog_C_LogOpenLock(undefined4 param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  char *local_1c;
  int local_14;
  
  if (param_3 < 0) {
    return;
  }
  if (DAT_00c0d78c < param_3) {
    return;
  }
  local_14 = *(int *)(DAT_00c0d788 + param_3 * 4);
  if (local_14 == 0) {
    return;
  }
  if ((*(uint *)(local_14 + 0x18) & 0x180) != 0) {
    return;
  }
  if (**(char **)(local_14 + 0x1e0 + DAT_00c0e080 * 4) == '\0') {
    return;
  }
  cVar1 = UnitCombatLog_C_ObjectInDeathLogRange(&local_20,0);
  if (cVar1 == '\0') {
    return;
  }
  iVar2 = TheTypedLookup(*param_2,param_2[1],0xceb);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = *(int *)(iVar2 + 8);
  if ((*(uint *)(iVar2 + 8) >> 1 & 1) == 0) {
    if ((*(uint *)(iVar2 + 8) >> 5 & 1) == 0) {
      return;
    }
    local_28 = 0;
    local_24 = 0;
    local_20 = DBCache_GameObjectStats_C_GetOrRequest(*(undefined4 *)(iVar2 + 0xc),&local_28,0,0,0);
    if (local_20 == 0) {
      return;
    }
    iVar2 = Player_C_CombatLogRelation();
    local_1c = s_OPEN_LOCK_SELF_008640e4;
    if (iVar2 != 0) {
      local_1c = s_OPEN_LOCK_OTHER_008640d4;
    }
    pcVar3 = (char *)FrameScript_GetText(0);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      local_1c = (char *)UnitCombatLog_HarmOrGainMsgId(local_14);
      goto joined_r0x0062de02;
    }
  }
  else {
    local_28 = 0;
    local_24 = 0;
    local_20 = ItemStats_GetOrQuery(*(undefined4 *)(iVar2 + 0xc),&local_28,0,0,0);
    if (local_20 == 0) {
      return;
    }
    iVar2 = Player_C_CombatLogRelation();
    local_1c = s_OPEN_LOCK_SELF_008640e4;
    if (iVar2 != 0) {
      local_1c = s_OPEN_LOCK_OTHER_008640d4;
    }
    pcVar3 = (char *)FrameScript_GetText(0);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      local_1c = (char *)UnitCombatLog_HarmOrGainMsgId(local_14);
joined_r0x0062de02:
      if (iVar2 == 0) {
        puVar4 = *(undefined1 **)(local_20 + 8);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_00882748;
        }
        UnitCombatLog_C_PostUnlessType5e(local_1c,pcVar3,*(undefined4 *)(local_14 + 0x1e0 + DAT_00c0e080 * 4),puVar4);
        return;
      }
      puVar4 = *(undefined1 **)(local_20 + 8);
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &DAT_00882748;
      }
      uVar5 = UnitCombatLog_C_ObjectName(*(undefined4 *)(local_14 + 0x1e0 + DAT_00c0e080 * 4),puVar4);
      UnitCombatLog_C_PostUnlessType5e(local_1c,pcVar3,uVar5);
      return;
    }
  }
  UnitCombatLog_C_WarnStringfileMiss();
  return;
}

