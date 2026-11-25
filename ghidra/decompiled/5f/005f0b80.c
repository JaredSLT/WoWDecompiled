
void __fastcall Player_C_DiffApplyPartyOrRaidStats(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_2b8 [328];
  undefined4 local_170 [82];
  undefined4 local_28;
  undefined4 local_24;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_28 = **(undefined4 **)(param_1 + 8);
  local_24 = (*(undefined4 **)(param_1 + 8))[1];
  local_1c = param_1;
  puVar1 = (undefined4 *)PartyFrame_MemberRecordForGuid();
  local_18 = **(undefined4 **)(param_1 + 8);
  local_14 = (*(undefined4 **)(param_1 + 8))[1];
  puVar2 = (undefined4 *)RaidMember_FindByGuidPlus10();
  iVar3 = 0x52;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = local_170;
    if (puVar2 == (undefined4 *)0x0) {
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
      }
    }
    else {
      for (; param_1 = local_1c, iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar1 = puVar1 + 1;
      }
    }
  }
  else {
    puVar2 = local_170;
    for (; param_1 = local_1c, iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  Player_C_FillGroupMemberStats(local_2b8,1);
  RecordPair_DiffMaskOrSStrCmpN();
  local_18 = **(undefined4 **)(param_1 + 8);
  local_14 = (*(undefined4 **)(param_1 + 8))[1];
  Player_C_ApplyPartyMemberStats(local_170,local_2b8);
  return;
}

