
undefined4 __fastcall
UnitCombat_C_CombatOpcodeSwitch(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 auStack_10c [36];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined1 uStack_11;
  
  switch(param_2) {
  case 0x143:
    TheEightByteReader(&uStack_20);
    TheEightByteReader(&uStack_28);
    iVar2 = TheTypedLookup(uStack_20,uStack_1c,0x55);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc50) = 0;
      AttackStart_StoreVictimGuid(uStack_28,iStack_24);
      *(undefined4 *)(iVar2 + 0xc50) = 0;
      cVar1 = Unit_C_IsActivePlayer();
      if (cVar1 != '\0') {
        FrameScript_SignalEvent();
      }
      return 1;
    }
    break;
  case 0x144:
    TheByteReader_OrShiftedBytes();
    TheByteReader_OrShiftedBytes();
    CDataStore_ReadU32_ObjectUpdate(&iStack_24);
    iVar2 = TheTypedLookup(uStack_20,uStack_1c,0x68);
    if (iVar2 != 0) {
      UnitCombat_C_StopAttack(uStack_30,iStack_2c,iStack_24);
      cVar1 = Unit_C_IsActivePlayer();
      if (cVar1 != '\0') {
        FrameScript_SignalEvent();
      }
    }
    return 1;
  case 0x145:
    FacingMsg_StoreModeAndNowTick();
    return 0;
  case 0x146:
    FacingMsg_StoreModeAndNowTick();
    return 0;
  case 0x148:
  case 0x149:
    uVar7 = 0x90;
    uVar6 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar6,uVar7);
    if (iVar2 != 0) {
      ActivePlayer_StopAttackAndCancelCast();
    }
    break;
  case 0x14a:
    uStack_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    uStack_114 = 0;
    uStack_110 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    UnitCombat_C_InitDamageSchools();
    UnitCombat_C_ReadAttackerState(param_4);
    iVar2 = TheTypedLookup(uStack_120,uStack_11c,0x75);
    iStack_24 = iVar2;
    if (iVar2 == 0) {
      iVar2 = TheTypedLookup(uStack_118,uStack_114,0x90);
      if (iVar2 != 0) {
        UnitCombat_C_PresentAttackerState(&uStack_120);
      }
    }
    else {
      if (*(int *)(iVar2 + 0xd40) != 1) {
        Player_C_SetSheathSend1E0(1,1,1);
      }
      *(undefined4 *)(iVar2 + 0xc50) = 0;
      puStack_18 = (undefined4 *)(iVar2 + 0xd70);
      if (*(int *)(iVar2 + 0xd70) != 0 || *(int *)(iVar2 + 0xd74) != 0) {
        if ((*(int *)(iVar2 + 0xd78) != 0 || *(int *)(iVar2 + 0xd7c) != 0) &&
           (iVar2 = TheTypedLookup(*(int *)(iVar2 + 0xd78),*(int *)(iVar2 + 0xd7c),0x7e), iVar2 != 0
           )) {
          UnitCombat_C_LogAttackerState(puStack_18);
        }
      }
      *puStack_18 = uStack_120;
      puStack_18[1] = uStack_11c;
      puStack_18[2] = uStack_118;
      puStack_18[3] = uStack_114;
      puStack_18[4] = uStack_110;
      puVar3 = auStack_10c;
      puVar4 = puStack_18 + 5;
      for (iVar2 = 0x24; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      puStack_18[0x29] = uStack_7c;
      puStack_18[0x2a] = uStack_78;
      puStack_18[0x2b] = uStack_74;
      puStack_18[0x2c] = uStack_70;
      puStack_18[0x2d] = uStack_6c;
      puStack_18[0x2e] = uStack_68;
      puStack_18[0x2f] = uStack_64;
      puStack_18[0x30] = uStack_60;
      puStack_18[0x31] = uStack_5c;
      puStack_18[0x32] = uStack_58;
      puStack_18[0x33] = uStack_54;
      puStack_18[0x34] = uStack_50;
      puStack_18[0x35] = uStack_4c;
      puStack_18[0x36] = uStack_48;
      puStack_18[0x37] = uStack_44;
      puStack_18[0x38] = uStack_40;
      puStack_18[0x39] = uStack_3c;
      puStack_18[0x3a] = uStack_38;
      iStack_2c = TheTypedLookup(uStack_118,uStack_114,0x84);
      iVar2 = iStack_24;
      cVar1 = Unit_C_IsActivePlayer();
      if ((cVar1 != '\0') && (iStack_2c != 0)) {
        Unit_AttackStopIfBeyondReach(iStack_2c);
      }
      UnitCombat_C_PlayWeaponAttack(&uStack_120);
      uStack_1c = *(undefined4 *)(iVar2 + 0xd7c);
      uVar7 = *(undefined4 *)(iVar2 + 0xd78);
      lVar5 = TheActivePlayerGetter();
      if ((lVar5 == CONCAT44(uStack_1c,uVar7)) && (DAT_00b4e2d8 == 0 && DAT_00b4e2dc == 0)) {
        igCharacterSelect(**(undefined4 **)(iVar2 + 8),(*(undefined4 **)(iVar2 + 8))[1]);
      }
      cVar1 = Unit_IsLocalPlayerNotStateC();
      if ((cVar1 != '\0') && (cVar1 = Unit_LocalMatchesStateMask(4), cVar1 == '\0')) {
        Unit_C_EndInteraction(1,1);
        UnitCombatLog_C_HandleAttackerState();
        return 0;
      }
    }
    UnitCombatLog_C_HandleAttackerState();
    return 0;
  case 0x1fc:
    uStack_20 = 0;
    uStack_1c = 0;
    TheEightByteReader(&uStack_20);
    uStack_11 = 0;
    TheByteReader(&uStack_11);
    iStack_24 = 0;
    CDataStore_ReadU32(&iStack_24);
    iStack_2c = 0;
    CDataStore_ReadU32(&iStack_2c);
    puStack_18 = (undefined4 *)0x0;
    CDataStore_ReadU32(&puStack_18);
    iVar2 = TheTypedLookup(uStack_20,uStack_1c,0x4a);
    if (iVar2 != 0) {
      Unit_C_LogEnvDmgAndPlayVisual(uStack_11,iStack_24,iStack_2c,puStack_18);
    }
    return 1;
  }
  return 0;
}

