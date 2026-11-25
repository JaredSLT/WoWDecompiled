
void __fastcall PlayerPendingItemExpiration_OwnerDtor(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  longlong lVar7;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 *local_14;
  
  *param_1 = &PTR_FUN_0080af78;
  local_14 = param_1;
  TRADESKILLLINE_UnlinkHeadAndChildren(0);
  PROFICIENCYSPELL_UnlinkHeadAndChildren(0);
  while ((local_1c = (undefined4 *)param_1[0x733], ((uint)local_1c & 1) == 0 &&
         (local_1c != (undefined4 *)0x0))) {
    PlayerPendingItemExpiration_UnlinkNode();
    SMem3_FreeLockedAlways1(local_1c,s___AUPlayerPendingItemExpiration__00860258,0xfffffffe,0);
  }
  param_1 = param_1 + 0x734;
  iVar6 = 4;
  do {
    SMem3_FreeField8TagH();
    puVar5 = local_14;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1 = param_1 + 4;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = Object_TestE4Mask1();
  if (iVar6 == 0) {
    PartyFrame_RequestStatsOrEnable(0);
    Group_SendPartyMemberStats(0);
  }
  if (*(int *)(puVar5[0x39a] + 0xc) != 0) {
    local_20 = 0;
    local_1c = (undefined4 *)0x0;
    iVar6 = GuildStats_GetOrQuery(*(int *)(puVar5[0x39a] + 0xc),&local_20,0,0,0);
    if (iVar6 == 0) {
      GuildCache_CancelCallback(*(undefined4 *)(puVar5[0x39a] + 0xc),Player_C_OnGuildId,puVar5);
      GuildCache_CancelCallback(*(undefined4 *)(puVar5[0x39a] + 0xc),Player_C_ApplyGuildTabardTextures,puVar5);
    }
  }
  uVar2 = *(undefined4 *)puVar5[2];
  local_1c = (undefined4 *)((undefined4 *)puVar5[2])[1];
  lVar7 = TheActivePlayerGetter();
  if (lVar7 == CONCAT44(local_1c,uVar2)) {
    ClientObj_Unlink1c68UnlessMgrIs1();
  }
  puVar4 = puVar5 + 0x746;
  local_1c = (undefined4 *)0x4;
  do {
    piVar1 = puVar4 + -4;
    puVar4 = puVar4 + -4;
    if (*piVar1 != 0) {
      SMem3_FreeLockedAlways1(*piVar1,s__H_0082f25c,0xfffffffe,0);
    }
    local_1c = (undefined4 *)((int)local_1c + -1);
  } while (local_1c != (undefined4 *)0x0);
  local_1c = (undefined4 *)0x0;
  while (((puVar5[0x733] & 1) == 0 && (puVar5[0x733] != 0))) {
    PlayerPendingItemExpiration_UnlinkHead();
  }
  PlayerPendingItemExpiration_UnlinkHead();
  puVar5[0x727] = &PTR_FUN_0080b034;
  PROFICIENCYSPELL_UnlinkHeadAndChildren(1);
  TSExplicitList_PROFICIENCYSPELL_FreeBuckets();
  local_1c = puVar5 + 0x728;
  while ((uVar3 = puVar5[0x72a], (uVar3 & 1) == 0 && (uVar3 != 0))) {
    TSExplicitList_PROFICIENCYSPELL_OffsetOrHead(uVar3);
    PROFICIENCYSPELL_UnlinkNode();
  }
  PROFICIENCYSPELL_UnlinkNode();
  puVar5[0x71d] = &PTR_FUN_0080b044;
  TRADESKILLLINE_UnlinkHeadAndChildren(1);
  TSExplicitList_TRADESKILLLINE_FreeBuckets();
  while ((uVar3 = puVar5[0x720], (uVar3 & 1) == 0 && (uVar3 != 0))) {
    TSExplicitList_TRADESKILLLINE_OffsetOrHead(uVar3);
    TRADESKILLLINE_UnlinkNode();
  }
  TRADESKILLLINE_UnlinkNode();
  iVar6 = 0x12a;
  puVar5 = local_14 + 0x71a;
  do {
    while ((uVar3 = puVar5[-1], (uVar3 & 1) == 0 && (uVar3 != 0))) {
      PlayerPendingItemExpiration_LinkOrEmbedded(uVar3);
      ObjUsage_UnlinkMirrorNode();
    }
    ObjUsage_UnlinkMirrorNode();
    iVar6 = iVar6 + -1;
    puVar5 = puVar5 + -3;
  } while (iVar6 != 0);
  Unit_ReleaseOverheadNameplateAndEffects();
  return;
}

