
undefined4 __fastcall
Player_C_WorldPacketSwitch(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 local_38 [12];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  float local_c;
  char local_5;
  
  if (0x2b8 < param_2) {
    switch(param_2) {
    case 0x2c2:
      CDataStore_ReadU32();
      CDataStore_ReadU32();
      WorldStateUI_ResetForMap();
      CDataStore_ReadU16_WorldPacket();
      uVar3 = 0;
      if (param_4._2_2_ != 0) {
        do {
          CDataStore_ReadU32();
          CDataStore_ReadU32();
          WorldState_SetValue();
          uVar3 = uVar3 + 1;
        } while (uVar3 < param_4._2_2_);
      }
      break;
    case 0x2c3:
      CDataStore_ReadU32();
      CDataStore_ReadU32();
      WorldState_SetValue();
      break;
    default:
      return 1;
    case 0x2d2:
      CDataStore_ReadU32();
      Sound_Open82000FlaggedVol1Nonzero();
      return 1;
    case 0x2e4:
      TheEightByteReader();
      CDataStore_ReadU32();
      Player_C_SetSpiritHealerTime(local_1c,local_18);
      return 1;
    case 0x2f4:
      CDataStore_ReadU32();
      TheFloatReader();
      CDataStore_ReadU32();
      TheByteReader();
      SetWeather(local_10,local_c,param_4._3_1_ == '\0');
      ZoneMusic_SetB05fbcThenSwitchOrFade();
      ConsoleClient_VWriteLineStack08(s_Weather_changed_to__d__intensity_00842ee0,local_10,(double)local_c);
      return 1;
    }
    Player_C_BuildWorldMapOverlay();
    FrameScript_SignalEvent();
    return 1;
  }
  if (param_2 != 0x2b8) {
    switch(param_2) {
    case 0x1e7:
      Player_C_FormatIndexedMessage();
      return 1;
    default:
      return 1;
    case 0x216:
      uVar6 = 0x90;
      uVar4 = TheActivePlayerGetter();
      iVar1 = TheTypedLookup(uVar4,uVar6);
      TheByteReader();
      if (((local_5 != '\0') && (iVar1 != 0)) &&
         ((*(uint *)(*(int *)(iVar1 + 0xe68) + 8) >> 4 & 1) != 0)) {
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        CDataStore_ReadU32();
        TheFloatReader();
        TheFloatReader();
        TheFloatReader();
        CDataStore_ReadU32();
        Player_C_SetCorpseQuery();
        return 1;
      }
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      Player_C_SetCorpseQuery();
      Player_C_FireCorpseRange();
      return 1;
    case 0x269:
      CDataStore_ReadU32_ObjectUpdate();
      Player_ArmCorpseReclaimDeadline();
      return 1;
    case 0x277:
      CDataStore_ReadU32();
      PlayMusic_BySoundId();
      return 1;
    case 0x278:
      goto switchD_0048f6c2_caseD_278;
    case 0x28c:
      CDataStore_ReadU32();
      TheEightByteReader();
      CDataStore_ReadU32();
      uVar6 = 0x90;
      uVar4 = TheActivePlayerGetter();
      iVar1 = TheTypedLookup(uVar4,uVar6);
      if (iVar1 == 0) {
        return 1;
      }
      UnitCombat_C_ShowPvpCredit(local_1c,local_18,local_10,param_4);
      return 1;
    }
  }
  CDataStore_ReadU32_ObjectUpdate();
  CDataStore_ReadSpan(&local_10,param_4);
  FrameScript_SignalUiInfoOrError();
  return 1;
switchD_0048f6c2_caseD_278:
  CDataStore_ReadU32();
  TheEightByteReader();
  piVar2 = (int *)TheTypedLookup(local_1c,local_18,0x1284);
  if (piVar2 == (int *)0x0) {
    return 1;
  }
  if ((*(uint *)(piVar2[2] + 8) >> 3 & 1) == 0) {
    puVar5 = local_38;
    (**(code **)(*piVar2 + 0x14))(puVar5,0xffffffff,0x3f800000);
    SoundDef_Open1000IfInRadius_2_2(puVar5);
    return 1;
  }
  Unit_C_Opcode278AiSound();
  return 1;
}

