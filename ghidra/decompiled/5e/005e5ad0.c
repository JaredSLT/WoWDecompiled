
undefined4 __fastcall Player_C_QuestUpdate(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  uStack_20 = param_2;
  if (param_2 == 0x19a) {
    CDataStore_ReadU32(&uStack_18);
    CDataStore_ReadU32(&uStack_1c);
    uVar9 = 0x90;
    uVar8 = TheActivePlayerGetter(0x90);
    uStack_20 = TheTypedLookup(uVar8,uVar9);
    if (uStack_20 == 0) {
      return 1;
    }
    uVar7 = 0;
    do {
      if ((((-1 < (int)uVar7) && (uVar7 < 0xf1)) &&
          (piVar1 = (int *)(*(int *)(uStack_20 + 0xe68) + 0x28 + uVar7), piVar1 != (int *)0x0)) &&
         ((0 < *piVar1 && (iVar2 = QuestFailed_LogRowReady(), iVar2 == 0)))) {
        iStack_28 = iVar2;
        iStack_24 = iVar2;
        iVar2 = QuestCache_GetOrQuery(*piVar1,&iStack_28,0,0,0);
        if (iVar2 == 0) {
          puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Obj_0086018c,0x582,0)
          ;
          *puVar3 = uStack_18;
          puVar3[1] = uStack_1c;
          uStack_30 = 0;
          uStack_2c = 0;
          QuestCache_GetOrQuery(*piVar1,&uStack_30,QuestObjectiveCredit_ThenDelete,puVar3,0);
        }
        else {
          iVar2 = Player_C_QuestObjectiveCredit(uStack_1c);
          if (iVar2 != 0) {
            return 1;
          }
        }
      }
      uVar7 = uVar7 + 0xc;
    } while (uVar7 < 0xf0);
    return 1;
  }
  CDataStore_ReadU32(&iStack_14);
  iVar2 = QuestFailed_LogRowReady();
  if (iVar2 == 0) {
    uVar9 = 0x90;
    uVar8 = TheActivePlayerGetter(0x90);
    iVar4 = TheTypedLookup(uVar8,uVar9);
    if (iVar4 == 0) {
      return 1;
    }
    uVar7 = 0;
    do {
      if (((-1 < (int)uVar7) && (uVar7 < 0xf1)) &&
         ((piVar1 = (int *)(*(int *)(iVar4 + 0xe68) + 0x28 + uVar7), piVar1 != (int *)0x0 &&
          (*piVar1 == iStack_14)))) {
        if ((*(byte *)((int)piVar1 + 7) & 2) != 0) {
          iVar2 = 1;
        }
        break;
      }
      uVar7 = uVar7 + 0xc;
    } while (uVar7 < 0xf0);
  }
  uStack_30 = 0;
  uStack_2c = 0;
  iVar4 = QuestCache_GetOrQuery(iStack_14,&uStack_30,0,0,0);
  if (iVar4 == 0) {
    ConsoleClient_VWriteLineStack0c(s_Unkown_questID___d__in_QuestUpda_00860440,0,iStack_14);
  }
  switch(uStack_20) {
  case 0x197:
    Player_C_FailMatchingQuest();
  case 0x196:
    if (iVar4 == 0) {
      return 1;
    }
    if (iVar2 != 0) {
      return 1;
    }
    Player_C_FormatIndexedMessage(0x8b,iVar4 + 0x9c);
    return 1;
  case 0x198:
    if (iVar4 == 0) {
      return 1;
    }
    if (iVar2 != 0) {
      return 1;
    }
    pcVar6 = (char *)(iVar4 + 0x129c);
    if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
      Player_C_FormatIndexedMessage(0xf9);
      return 1;
    }
    Player_C_FormatIndexedMessage(0xf8,pcVar6);
    break;
  case 0x199:
    CDataStore_ReadU32(&uStack_20);
    CDataStore_ReadU32(&uStack_1c);
    CDataStore_ReadU32(&uStack_18);
    TheEightByteReader(auStack_40);
    if (iVar2 != 0) {
      return 1;
    }
    uVar7 = 0;
    pcVar6 = (char *)(iVar4 + 0x14dc);
    puVar5 = (uint *)(iVar4 + 0x149c);
    do {
      if ((*puVar5 == uStack_20) && (*pcVar6 != '\0')) {
        iVar4 = uVar7 * 0x100 + 0x14dc + iVar4;
        uVar9 = 0xfb;
        goto LAB_005e5e60;
      }
      uVar7 = uVar7 + 1;
      puVar5 = puVar5 + 1;
      pcVar6 = pcVar6 + 0x100;
    } while (uVar7 < 4);
    if ((int)uStack_20 < 0) {
      iStack_28 = 0;
      iStack_24 = 0;
      iVar2 = DBCache_GameObjectStats_C_GetOrRequest(uStack_20 & 0x7fffffff,&iStack_28,0,0,0);
      if (iVar2 == 0) {
        return 1;
      }
      iVar4 = Lua_GetPluralIndex();
      iVar4 = *(int *)(iVar2 + 8 + iVar4 * 4);
      uVar9 = 0xfb;
    }
    else {
      uStack_38 = 0;
      uStack_34 = 0;
      iVar2 = DBCache_CreatureStats_C_GetOrRequest(uStack_20,&uStack_38,0,0,0);
      if (iVar2 == 0) {
        return 1;
      }
      iVar4 = Lua_GetPluralIndex();
      iVar4 = *(int *)(iVar2 + iVar4 * 4);
      uVar9 = 0xfa;
    }
LAB_005e5e60:
    Player_C_FormatIndexedMessage(uVar9,iVar4,uStack_1c,uStack_18);
    break;
  default:
    return 0;
  }
  uVar9 = Player_C_FindQuestLogRow();
  FrameScript_SignalEventArgs(0x221,&DAT_00835154,uVar9);
  return 1;
}

