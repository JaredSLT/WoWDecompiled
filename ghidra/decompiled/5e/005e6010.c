
undefined4 __fastcall
Player_C_LootOpcode(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    if (param_2 < 0x29f) {
      if (param_2 == 0x29e) {
        uVar3 = LootRoll_SMSG_LOOT_ALL_PASSED();
        return uVar3;
      }
      switch(param_2) {
      case 0x160:
        uVar3 = Player_C_LootResponse(param_3,param_4);
        return uVar3;
      case 0x161:
        uVar3 = Player_C_LootReleaseResponse(param_4);
        return uVar3;
      case 0x162:
        uVar3 = Player_C_LootRemoved(param_4);
        return uVar3;
      case 0x163:
        uVar3 = LOOT_MONEY_SPLIT(param_4);
        return uVar3;
      case 0x164:
        uVar3 = Player_C_DrainOpcode164(param_4);
        return uVar3;
      case 0x165:
        uVar3 = Player_C_ClearLootCopper165(param_4);
        return uVar3;
      }
    }
    else {
      switch(param_2) {
      case 0x29f:
        uVar3 = LootRoll_SMSG_LOOT_ROLL_WON();
        return uVar3;
      case 0x2a1:
        uVar3 = PendingLootRoll_Create48();
        return uVar3;
      case 0x2a2:
        uVar3 = LootRoll_SMSG_LOOT_ROLL();
        return uVar3;
      case 0x2a4:
        uVar3 = MasterLoot_ReadCandidateGuids();
        return uVar3;
      }
    }
  }
  return 0;
}

