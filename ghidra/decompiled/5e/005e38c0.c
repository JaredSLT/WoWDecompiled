
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
Player_C_PlayerOpcodeSwitch(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 auStack_998 [2000];
  undefined1 auStack_1c8 [312];
  undefined4 auStack_90 [5];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 auStack_4c [2];
  float fStack_44;
  undefined4 uStack_40;
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  float fStack_2c;
  int iStack_28;
  uint auStack_24 [2];
  undefined4 uStack_1c;
  float fStack_18;
  char cStack_11;
  
  if (param_2 < 0x1d5) {
    if (param_2 == 0x1d4) {
      CDataStore_ReadU32(&uStack_1c);
      CDataStore_ReadU32(auStack_24);
      puVar6 = auStack_90;
      fStack_18 = 7.00649e-45;
      do {
        CDataStore_ReadU32(puVar6);
        puVar6 = puVar6 + 1;
        fStack_18 = (float)((int)fStack_18 + -1);
      } while (fStack_18 != 0.0);
      puVar6 = &uStack_7c;
      fStack_18 = 7.00649e-45;
      do {
        CDataStore_ReadU32(puVar6);
        puVar6 = puVar6 + 1;
        fStack_18 = (float)((int)fStack_18 + -1);
      } while (fStack_18 != 0.0);
      TheActivePlayerGetter(0x90);
      iVar4 = TheTypedLookup();
      if (iVar4 == 0) {
        return 1;
      }
      bVar1 = 9 < uStack_1c;
      if (2 < uStack_1c) {
        TutorialTimer_ScheduleOrPopup();
      }
      if (3 < uStack_1c) {
        TutorialTimer_ScheduleOrPopup();
        TutorialTimer_ScheduleOrPopup();
      }
      if (4 < uStack_1c) {
        TutorialTimer_ScheduleOrPopup();
      }
      if (6 < uStack_1c) {
        TutorialTimer_ScheduleOrPopup();
        TutorialTimer_ScheduleOrPopup();
      }
      if (7 < uStack_1c) {
        TutorialTimer_ScheduleOrPopup();
      }
      if (9 < uStack_1c) {
        TutorialTimer_ScheduleOrPopup();
      }
      FrameScript_SignalEventArgs(199,s__d_d_d_d_d_d_d_d_d_00860408,uStack_1c,auStack_24[0],auStack_90[0],bVar1,
                   uStack_7c,uStack_78,uStack_74,uStack_70,uStack_6c);
      return 1;
    }
    if (param_2 < 0x170) {
      if (param_2 == 0x16f) {
        TheActivePlayerGetter(0x90);
        iVar4 = TheTypedLookup();
        if (iVar4 == 0) {
          return 1;
        }
        fStack_18 = 0.0;
        CDataStore_ReadU32_ObjectUpdate(&fStack_18);
        Player_C_DismountResult(fStack_18);
        return 1;
      }
      if (param_2 < 0x138) {
        if (param_2 == 0x137) {
          TheByteReader(&cStack_11);
          CDataStore_ReadU32(&uStack_40);
          Player_C_SetAuraExpireMs();
          return 1;
        }
        switch(param_2) {
        case 0x1b:
          CDataStore_ReadU32_ObjectUpdate(&uStack_38);
          CDataStore_ReadU32_ObjectUpdate(&uStack_34);
          return 1;
        case 0x23:
          cStack_11 = '\0';
          TheByteReader(&cStack_11);
          ConsoleClient_WriteLine();
          return 1;
        case 0xfa:
          CDataStore_ReadU32(&fStack_18);
          iVar4 = ClientServices_GetNetConnection();
          if (*(int *)(iVar4 + 0x1b18) != 0) {
            Player_C_StartCinematicSequence();
            return 1;
          }
          DAT_00c4d75c = fStack_18;
          return 1;
        case 0x112:
          cStack_11 = '\0';
          TheByteReader(&cStack_11);
          cVar2 = cStack_11;
          if (cStack_11 == '\0') {
            return 1;
          }
          uStack_1c = ClientResult_MapToErrorId();
          fStack_18 = 0.0;
          if (cVar2 == '\x01') {
            CDataStore_ReadU32(&fStack_18);
          }
          TheEightByteReader(&iStack_28);
          TheEightByteReader(&iStack_30);
          TheByteReader(&uStack_40);
          if (cVar2 == '\x01') {
            Player_C_FormatIndexedMessage(uStack_1c,fStack_18);
          }
          else {
            if (cVar2 == '\x10') {
              TheActivePlayerGetter(0x90);
              iVar4 = TheTypedLookup();
              if ((iVar4 != 0) && (iVar4 = Player_C_BagFamilyError(uStack_40), iVar4 != 0)) goto LAB_005e3a45;
            }
            Player_C_FormatIndexedMessage(uStack_1c);
          }
LAB_005e3a45:
          if (iStack_28 != 0 || auStack_24[0] != 0) {
            TheActivePlayerGetter(0x90);
            iVar4 = TheTypedLookup();
            if (iVar4 != 0) {
              if ((iStack_28 == *(int *)(iVar4 + 0x1d28)) &&
                 (auStack_24[0] == *(uint *)(iVar4 + 0x1d2c))) {
                *(undefined4 *)(iVar4 + 0x1d28) = 0;
                *(undefined4 *)(iVar4 + 0x1d2c) = 0;
                Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
              }
              piVar3 = (int *)Spell_C_GetInflightTargetGuid();
              if ((iStack_28 == *piVar3) && (auStack_24[0] == piVar3[1])) {
                AbortCast(0x17);
              }
            }
            GameUI_ClearItemLockBit(iStack_28,auStack_24[0]);
          }
          if (iStack_30 != 0 || fStack_2c != 0.0) {
            GameUI_ClearItemLockBit(iStack_30,fStack_2c);
          }
          TheActivePlayerGetter(0x90);
          iVar4 = TheTypedLookup();
          if (((DAT_00b71b48 != 0 || DAT_00b71b4c != 0) && (iVar4 != 0)) &&
             (*(char *)(iVar4 + 0x1d30) != '\0')) {
            FrameScript_SignalEvent();
            return 1;
          }
          return 1;
        case 0x113:
          TheEightByteReader(&iStack_28);
          Player_C_OpenContainer(iStack_28,auStack_24[0]);
          return 1;
        }
      }
      else {
        switch(param_2) {
        case 0x155:
          Player_C_ReadBindPoint();
          return 1;
        case 0x157:
          CDataStore_ReadU32(auStack_24);
          CDataStore_ReadU32(&fStack_2c);
          return 1;
        case 0x158:
          TheEightByteReader(&uStack_38);
          CDataStore_ReadU32_ObjectUpdate(auStack_24);
          _DAT_00c4d750 = uStack_38;
          _DAT_00c4d754 = uStack_34;
          Sound_Open82000FlaggedVol1Nonzero();
          if ((int)auStack_24[0] < 0) {
            return 1;
          }
          if (DAT_00c0e04c < (int)auStack_24[0]) {
            return 1;
          }
          iVar4 = *(int *)(DAT_00c0e048 + auStack_24[0] * 4);
          if (iVar4 == 0) {
            return 1;
          }
          Player_C_FormatIndexedMessage(0x138,*(undefined4 *)(iVar4 + 0x2c + DAT_00c0e080 * 4));
          return 1;
        case 0x166:
          TheEightByteReader(&uStack_38);
          CDataStore_ReadU32(&uStack_54);
          CDataStore_ReadU32(&uStack_1c);
          CDataStore_ReadU32(&fStack_18);
          TheByteReader(&cStack_11);
          CDataStore_ReadU32(auStack_24);
          CDataStore_ReadU32(&fStack_2c);
          CDataStore_ReadU32(&fStack_44);
          CDataStore_ReadU32_ObjectUpdate(auStack_4c);
          CDataStore_ReadU32(&uStack_40);
          GameUI_ShowItemPush(uStack_38,uStack_34,fStack_2c,fStack_44,auStack_4c[0],uStack_54,uStack_1c,
                       fStack_18,uStack_40);
          return 1;
        case 0x16e:
          TheActivePlayerGetter(0x90);
          iVar4 = TheTypedLookup();
          if (iVar4 == 0) {
            return 1;
          }
          fStack_18 = 0.0;
          CDataStore_ReadU32_ObjectUpdate(&fStack_18);
          Player_C_MountResult(fStack_18);
          return 1;
        }
      }
    }
    else {
      switch(param_2) {
      case 0x178:
        Player_C_FormatIndexedMessage(0xf7);
        return 1;
      case 0x1a9:
        TheActivePlayerGetter(0x90);
        iVar4 = TheTypedLookup();
        if (iVar4 == 0) {
          return 1;
        }
        Player_C_ShowTaxiNodes(param_4);
        return 1;
      case 0x1ab:
        TheActivePlayerGetter(0x90);
        iVar4 = TheTypedLookup();
        if (iVar4 == 0) {
          return 1;
        }
        Player_C_ApplyTaxiNodeStatus(param_4);
        return 1;
      case 0x1ae:
        TheActivePlayerGetter(0x90);
        iVar4 = TheTypedLookup();
        if (iVar4 == 0) {
          return 1;
        }
        fStack_18 = 0.0;
        CDataStore_ReadU32_ObjectUpdate(&fStack_18);
        Player_C_ActivateTaxiReply(fStack_18);
        return 1;
      case 0x1af:
        Player_C_FormatIndexedMessage(0xf2);
        uStack_60 = 0;
        uStack_5c = 0;
        Gossip_SetInteractGuid();
        return 1;
      case 0x1b6:
        Player_C_FormatIndexedMessage(0x137);
        return 1;
      case 0x1b8:
        TheEightByteReader(&uStack_38);
        BankFrame_SetInteractGuid();
        return 1;
      case 0x1ba:
        CDataStore_ReadU32_ObjectUpdate(auStack_24);
        if (2 < auStack_24[0]) {
          return 1;
        }
        Player_C_FormatIndexedMessage(*(undefined4 *)(&DAT_0080af14 + auStack_24[0] * 4));
        return 1;
      case 0x1c8:
        Player_C_FormatIndexedMessage(0x13e);
        return 1;
      case 0x1c9:
        Player_C_FormatIndexedMessage(0x13f);
        return 1;
      }
    }
  }
  else {
    if (0x21b < param_2) {
      if (param_2 < 0x2ab) {
        if (param_2 != 0x2aa) {
          switch(param_2) {
          case 0x21e:
            CDataStore_ReadU32_ObjectUpdate(auStack_24);
            thunk_Crt_CacheTzThenLoctimeNow();
            PlayerOpcode_StorePendingArg();
            return 1;
          default:
            goto switchD_005e3929_caseD_1c;
          case 0x222:
            TheEightByteReader(&uStack_38);
            TheActivePlayerGetter(0x90);
            iVar4 = TheTypedLookup();
            if (iVar4 == 0) {
              return 1;
            }
            Player_C_SpiritHealerConfirm(&uStack_38);
            return 1;
          case 0x276:
            TheEightByteReader(&uStack_38);
            TheByteReader((int)&uStack_1c + 3);
            uStack_68 = 0;
            uStack_64 = 0;
            iVar4 = NameCache_GetOrQuery(uStack_38,uStack_34,&uStack_68,0,0,0);
            if (iVar4 != 0) {
              switch(uStack_1c._3_1_) {
              case 0:
                Player_C_FormatIndexedMessage(0x181,iVar4);
                return 1;
              case 1:
                Player_C_FormatIndexedMessage(0x182,iVar4);
                return 1;
              case 2:
                Player_C_FormatIndexedMessage(0x183,iVar4);
                return 1;
              case 3:
                Player_C_FormatIndexedMessage(0x184,iVar4);
                return 1;
              case 4:
                Player_C_FormatIndexedMessage(0x185,iVar4);
                return 1;
              case 5:
                Player_C_FormatIndexedMessage(0x186,iVar4);
                return 1;
              case 6:
                Player_C_FormatIndexedMessage(0x187,iVar4);
                return 1;
              case 7:
                Player_C_FormatIndexedMessage(0x188,iVar4);
                return 1;
              case 8:
                Player_C_FormatIndexedMessage(0x189,iVar4);
              }
              return 1;
            }
            return 1;
          case 0x286:
            goto switchD_005e46cb_caseD_286;
          case 0x2a9:
            TheCStringReader(auStack_1c8,0x131);
            Player_C_FormatIndexedMessage(0xf1,auStack_1c8);
            return 1;
          }
        }
        TheEightByteReader(&iStack_30);
        CDataStore_ReadU32_ObjectUpdate(auStack_24);
        if (iStack_30 != 0 || fStack_2c != 0.0) {
          TheActivePlayerGetter(0x90);
          iVar4 = TheTypedLookup();
          if (iVar4 == 0) {
            return 1;
          }
          Player_C_ConfirmTalentWipe(&iStack_30,auStack_24[0]);
          return 1;
        }
      }
      else {
        switch(param_2) {
        case 0x2eb:
          TheEightByteReader(&uStack_38);
          TheActivePlayerGetter(0x90);
          iVar4 = TheTypedLookup();
          if (iVar4 != 0) {
            Player_C_ConfirmBinder(&uStack_38);
          }
          return 1;
        default:
          goto switchD_005e3929_caseD_1c;
        case 0x2f1:
          TheEightByteReader(&iStack_30);
          CDataStore_ReadU32_ObjectUpdate(auStack_24);
          if (iStack_30 != 0 || fStack_2c != 0.0) {
            TheActivePlayerGetter(0x90);
            iVar4 = TheTypedLookup();
            if (iVar4 == 0) {
              return 1;
            }
            Player_C_ConfirmPetUnlearn(&iStack_30,auStack_24[0]);
            return 1;
          }
          break;
        case 0x2fd:
          Player_C_FormatIndexedMessage(0x1c3);
          return 1;
        case 0x32d:
          TheCStringReader(auStack_1c8,0x131);
          Player_C_FormatIndexedMessage(0x1cb,auStack_1c8);
          return 1;
        }
      }
      Player_C_FormatIndexedMessage(0x1a4);
      return 1;
    }
    if (param_2 == 0x21b) {
      CDataStore_ReadU32(auStack_24);
      FrameScript_SignalEventArgs();
      return 1;
    }
    switch(param_2) {
    case 0x1d5:
      iStack_28 = 0;
      auStack_24[0] = 0;
      TheEightByteReader(&uStack_38);
      TheFloatReader(&iStack_28);
      TheFloatReader(auStack_24);
      Player_C_FireMinimapPing();
      return 1;
    case 0x1f8:
      CDataStore_ReadU32(auStack_24);
      CDataStore_ReadU32(&fStack_2c);
      if ((int)auStack_24[0] < 0) {
        return 1;
      }
      if (DAT_00c0e04c < (int)auStack_24[0]) {
        return 1;
      }
      iVar4 = *(int *)(DAT_00c0e048 + auStack_24[0] * 4);
      if (iVar4 == 0) {
        return 1;
      }
      Player_C_FormatIndexedMessage(0x13a,*(undefined4 *)(iVar4 + 0x2c + DAT_00c0e080 * 4));
      if (0 < (int)fStack_2c) {
        Player_C_FormatIndexedMessage();
      }
      TheActivePlayerGetter(0x90);
      iVar4 = TheTypedLookup();
      if (iVar4 == 0) {
        return 1;
      }
      uVar5 = (uint)*(byte *)(*(int *)(iVar4 + 0x110) + 0x78);
      if (DAT_00c0dee4 < (int)uVar5) {
        return 1;
      }
      iVar4 = *(int *)(DAT_00c0dee0 + uVar5 * 4);
      if (iVar4 == 0) {
        return 1;
      }
      if (*(int *)(iVar4 + 0xc) == 0) {
        return 1;
      }
      Sound_Open82000FlaggedVol1Nonzero();
      return 1;
    case 0x1fb:
      CDataStore_ReadU32(&fStack_2c);
      CDataStore_ReadU32(auStack_24);
      CDataStore_ReadU32(&fStack_44);
      TheEightByteReader(&uStack_50);
      fStack_18 = (float)SMem3_AllocThenZeroIfFlag8(0xc,s_E__build_buildWoW_WoW_Source_Obj_0086018c,0x274,0);
      iVar4 = NameCache_GetOrQuery(uStack_50,auStack_4c[0],&uStack_50,Chat_ShowRandomRollResult,&fStack_18,0);
      if (iVar4 == 0) {
        return 1;
      }
      FrameScript_GetText();
      SStr_PrintfVaStack();
      ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
      if (fStack_18 == 0.0) {
        return 1;
      }
      SMem3_FreeLockedAlways1(fStack_18,s_delete_0082e1f8,0xffffffff,0);
      return 1;
    case 0x203:
      CDataStore_ReadU16_WorldPacket((int)&uStack_1c + 2);
      TheActivePlayerGetter(0x90);
      iVar4 = TheTypedLookup();
      if (iVar4 == 0) {
        return 1;
      }
      Player_RemoveLearnedSpell(uStack_1c._2_2_,0);
      return 1;
    case 0x206:
    case 0x208:
      CDataStore_ReadU32(auStack_24);
      switch(auStack_24[0]) {
      case 1:
        Player_C_FormatIndexedMessage(0x153);
        return 1;
      case 2:
      case 4:
        goto switchD_005e444d_caseD_2;
      case 3:
        Player_C_FormatIndexedMessage(0x154);
        return 1;
      case 5:
        Player_C_FormatIndexedMessage(0x155);
        return 1;
      default:
        return 1;
      }
    case 0x20d:
      TheActivePlayerGetter(0x90);
      iVar4 = TheTypedLookup();
      if (iVar4 == 0) {
        return 1;
      }
      Player_C_LeaveFarSight();
      return 1;
    case 0x212:
      CDataStore_ReadU32(auStack_24);
      if (auStack_24[0] != 6) {
        if (auStack_24[0] == 0) {
          Player_C_FormatIndexedMessage(0x156);
        }
        FrameScript_SignalEventArgs(0x18a,s__d_s_f_f_f_d_d_008603e4,0,&DAT_00882748,0xffffffff,0xffffffff,
                     0xffffffff,0,0);
        return 1;
      }
      TheCStringReader(auStack_998,2000);
      TheByteReader((int)&uStack_1c + 3);
      TheFloatReader(&fStack_18);
      if (fStack_18 < DAT_007ffd74) {
        fStack_18 = 0.0;
      }
      TheFloatReader(&fStack_44);
      TheFloatReader(&fStack_2c);
      TheByteReader(&uStack_39);
      TheByteReader(&cStack_11);
      FrameScript_SignalEventArgs(0x18a,s__d_s_f_f_f_d_d_008603e4,uStack_1c._3_1_,auStack_998,(double)fStack_18,
                   (double)fStack_44,(double)fStack_2c,uStack_39,cStack_11);
      return 1;
    case 0x218:
      CDataStore_ReadU32(auStack_24);
      if (auStack_24[0] == 9) {
        FrameScript_SignalEventArgs(0x18a,&DAT_008432cc,0,&DAT_00882748);
        return 1;
      }
      Player_C_FormatIndexedMessage(0x156);
      return 1;
    case 0x219:
      Player_C_FormatIndexedMessage(0xf0);
      return 1;
    }
  }
switchD_005e3929_caseD_1c:
  return 0;
switchD_005e444d_caseD_2:
  TheActivePlayerGetter(0x90);
  iVar4 = TheTypedLookup();
  if (iVar4 == 0) {
    return 1;
  }
  Player_C_SendGMTicketQuery();
  return 1;
switchD_005e46cb_caseD_286:
  fStack_18 = 0.0;
  CDataStore_ReadU32(&uStack_1c);
  CDataStore_ReadU32_ObjectUpdate(&fStack_18);
  if (uStack_1c == 0) {
    if (fStack_18 == 1.4013e-45) {
      uVar7 = 0x18a;
    }
    else {
      if (fStack_18 != 2.8026e-45) goto LAB_005e4935;
      uVar7 = 0x18b;
    }
    Player_C_FormatIndexedMessage(uVar7);
  }
LAB_005e4935:
  Player_ArmRaidHomebindDeadline();
  return 1;
}

