
void __fastcall Player_C_RefreshPlateMask(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  uint local_14;
  
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar4,uVar5);
  cVar1 = Unit_C_IsActivePlayer();
  local_14 = (uint)(cVar1 != '\0');
  if (iVar2 != 0) {
    piVar3 = *(int **)(iVar2 + 0x110);
    if (*piVar3 == 0 && piVar3[1] == 0) {
      piVar3 = piVar3 + 2;
    }
    if ((*piVar3 == **(int **)(param_1 + 8)) && (piVar3[1] == (*(int **)(param_1 + 8))[1])) {
      local_14 = local_14 | 2;
    }
  }
  if (((local_14 & 1) == 0) && (iVar2 = Party_IsPlayerOrMemberGuid(), iVar2 != 0)) {
    local_14 = local_14 | 0x10;
  }
  if (((local_14 & 2) == 0) && (iVar2 = Player_C_PartyRelatedGuid(), iVar2 != 0)) {
    local_14 = local_14 | 0x20;
  }
  iVar2 = RaidRoster_ContainsGuid();
  if (iVar2 != 0) {
    local_14 = local_14 | 0x100;
  }
  iVar2 = RaidInfo_MatchMemberSummon();
  if (iVar2 != 0) {
    local_14 = local_14 | 0x200;
  }
  if ((DAT_00b4e2d8 == **(int **)(param_1 + 8)) && (DAT_00b4e2dc == (*(int **)(param_1 + 8))[1])) {
    local_14 = local_14 | 0x1000;
  }
  if (local_14 != *(uint *)(param_1 + 0xc90)) {
    if (*(uint *)(param_1 + 0xc90) == 0) {
      CMirrorHandler_PushBe1198Sizes();
      *(uint *)(param_1 + 0xc90) = local_14;
      return;
    }
    if (local_14 == 0) {
      CMirrorHandler_DropBe1198Matches();
    }
    *(uint *)(param_1 + 0xc90) = local_14;
  }
  return;
}

