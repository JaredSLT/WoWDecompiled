
undefined4 __fastcall GetQuestLogLeaderBoard(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined1 auStack_2b0 [256];
  undefined1 auStack_1b0 [64];
  undefined1 auStack_170 [64];
  undefined1 auStack_130 [256];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetQuestLogLeaderBoard_in_0084b650);
    return 0;
  }
  lua_tonumber();
  puStack_1c = (undefined *)TheTruncateItCalls();
  uVar11 = 0x90;
  uVar9 = TheActivePlayerGetter(0x90);
  puStack_18 = (undefined *)TheTypedLookup(uVar9,uVar11);
  if (puStack_18 != (undefined *)0x0) {
    iVar2 = lua_isnumber();
    if (iVar2 == 0) {
      uStack_24 = DAT_00bb7480;
      uVar6 = SelectedQuest_ReturnLogSlot();
    }
    else {
      lua_tonumber();
      TheTruncateItCalls();
      uStack_24 = QuestLog_IdIfSlotClear();
      lua_tonumber();
      iVar2 = TheTruncateItCalls();
      iVar2 = iVar2 + -1;
      if (((iVar2 < 0) || (DAT_00bb7478 <= iVar2)) || ((&DAT_00bb71c8)[iVar2 * 4] != 0)) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (&DAT_00bb71c4)[iVar2 * 4];
      }
    }
    if ((0 < (int)uStack_24) && (-1 < (int)uVar6)) {
      uStack_30 = 0;
      uStack_2c = 0;
      iVar2 = QuestCache_GetOrQuery(uStack_24,&uStack_30,QuestLog_HeaderLookupOrInvalid,0,0);
      if (uVar6 < 0x15) {
        uStack_24 = *(int *)(puStack_18 + 0xe68) + 0x28 + uVar6 * 0xc;
      }
      else {
        uStack_24 = 0;
      }
      if ((iVar2 != 0) && (uStack_24 != 0)) {
        iVar4 = 0;
        if (((char *)(iVar2 + 0x129c) != (char *)0x0) &&
           ((*(char *)(iVar2 + 0x129c) != '\0' && (iVar4 = 1, puStack_1c == (undefined *)0x1)))) {
          Lua_PushCStringOrNil();
          Lua_PushCStringOrNil();
          if ((*(byte *)(uStack_24 + 7) & 1) != 0) {
            lua_pushnumber(0,0x3ff00000);
            return 3;
          }
          goto LAB_004e07bc;
        }
        uVar6 = 0;
        piVar5 = (int *)(iVar2 + 0x149c);
        do {
          if ((int)puStack_1c <= iVar4) break;
          if ((*piVar5 != 0) && (iVar4 = iVar4 + 1, (undefined *)iVar4 == puStack_1c)) {
            uStack_24 = *(uint *)(uStack_24 + 4) >> ((char)uVar6 * '\x06' & 0x1fU) & 0x3f;
            if (*(int *)(iVar2 + 0x149c + uVar6 * 4) < 0) {
              uVar11 = FrameScript_GetText(0);
              SStr_CopyCapped(auStack_130,uVar11,0x100);
              if (*(char *)(uVar6 * 0x100 + 0x14dc + iVar2) == '\0') {
                uStack_20 = 0;
                puStack_1c = (undefined *)0x0;
                puStack_18 = (undefined *)
                             DBCache_GameObjectStats_C_GetOrRequest(*(uint *)(iVar2 + 0x149c + uVar6 * 4) & 0x7fffffff,
                                          &uStack_20,Quest_RejectInvalidObject,0,0);
                iVar4 = Lua_GetPluralIndex();
                if (puStack_18 == (undefined *)0x0) {
LAB_004e0481:
                  puVar3 = &DAT_0082ee00;
                }
                else {
                  puVar3 = *(undefined **)(puStack_18 + iVar4 * 4 + 8);
                }
LAB_004e0486:
                uVar11 = *(undefined4 *)(iVar2 + 0x14ac + uVar6 * 4);
              }
              else {
                uVar11 = *(undefined4 *)(iVar2 + 0x14ac + uVar6 * 4);
                puVar3 = (undefined *)(uVar6 * 0x100 + 0x14dc + iVar2);
              }
            }
            else {
              puStack_18 = (undefined *)(uVar6 * 0x100 + 0x14dc + iVar2);
              if (*(char *)(uVar6 * 0x100 + 0x14dc + iVar2) == '\0') {
                uVar11 = FrameScript_GetText(0);
                SStr_CopyCapped(auStack_130,uVar11,0x100);
                uStack_20 = 0;
                puStack_1c = (undefined *)0x0;
                puStack_18 = (undefined *)
                             DBCache_CreatureStats_C_GetOrRequest(*(undefined4 *)(iVar2 + 0x149c + uVar6 * 4),&uStack_20,
                                          Quest_CreatureLookupOrInvalid,0,0);
                iVar4 = Lua_GetPluralIndex();
                if (puStack_18 == (undefined *)0x0) goto LAB_004e0481;
                puVar3 = *(undefined **)(puStack_18 + iVar4 * 4);
                goto LAB_004e0486;
              }
              uVar11 = FrameScript_GetText(0);
              SStr_CopyCapped(auStack_130,uVar11,0x100);
              uVar11 = *(undefined4 *)(iVar2 + 0x14ac + uVar6 * 4);
              puVar3 = puStack_18;
            }
            SStr_PrintfVaStack(auStack_2b0,0x100,auStack_130,puVar3,uStack_24,uVar11);
            Lua_PushCStringOrNil();
            Lua_PushCStringOrNil();
            iVar2 = *(int *)(iVar2 + 0x14ac + uVar6 * 4);
            bVar8 = SBORROW4(uStack_24,iVar2);
            bVar7 = (int)(uStack_24 - iVar2) < 0;
            goto LAB_004e078a;
          }
          uVar6 = uVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar6 < 4);
        uVar6 = 0;
        piVar5 = (int *)(iVar2 + 0x14bc);
        do {
          if ((int)puStack_1c <= iVar4) break;
          if (((0 < *piVar5) && (*piVar5 != *(int *)(iVar2 + 0x34))) &&
             (iVar4 = iVar4 + 1, (undefined *)iVar4 == puStack_1c)) {
            puStack_1c = puStack_18 + 0x1d38;
            puStack_18 = (undefined *)*(int *)(iVar2 + 0x14cc + uVar6 * 4);
            iVar4 = Bag_C_SumStackField20(*(undefined4 *)(iVar2 + 0x14bc + uVar6 * 4),8);
            if (iVar4 < (int)puStack_18) {
              puStack_1c = (undefined *)Bag_C_SumStackField20(*(undefined4 *)(iVar2 + 0x14bc + uVar6 * 4),8);
            }
            else {
              puStack_1c = puStack_18;
            }
            uVar11 = FrameScript_GetText(0);
            SStr_CopyCapped(auStack_2b0,uVar11,0x100);
            uStack_28 = 0;
            uStack_24 = 0;
            puStack_18 = (undefined *)
                         ItemStats_GetOrQuery(*(undefined4 *)(iVar2 + 0x14bc + uVar6 * 4),&uStack_28,
                                      FrameScript_SignalWhenParam2,0,0);
            iVar4 = Lua_GetPluralIndex();
            if (puStack_18 == (undefined *)0x0) {
              puVar3 = &DAT_0082ee00;
            }
            else {
              puVar3 = *(undefined **)(puStack_18 + iVar4 * 4 + 8);
            }
            SStr_PrintfVaStack(auStack_130,0x100,auStack_2b0,puVar3,puStack_1c,
                         *(undefined4 *)(iVar2 + 0x14cc + uVar6 * 4));
            Lua_PushCStringOrNil();
            Lua_PushCStringOrNil();
            iVar2 = *(int *)(iVar2 + 0x14cc + uVar6 * 4);
            bVar8 = SBORROW4((int)puStack_1c,iVar2);
            bVar7 = (int)puStack_1c - iVar2 < 0;
            goto LAB_004e078a;
          }
          uVar6 = uVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar6 < 4);
        iVar4 = *(int *)(iVar2 + 0x14);
        if (((iVar4 != 0) && (-1 < iVar4)) &&
           ((iVar4 <= DAT_00c0dd54 &&
            (puStack_1c = *(undefined **)(DAT_00c0dd50 + iVar4 * 4), puStack_1c != (undefined *)0x0)
            ))) {
          iVar4 = *(int *)(iVar2 + 0x18);
          if (iVar4 < 42000) {
            if (iVar4 < 21000) {
              if (iVar4 < 9000) {
                if (iVar4 < 3000) {
                  if (iVar4 < 0) {
                    if (iVar4 < -3000) {
                      cVar1 = -0x1771 < iVar4;
                    }
                    else {
                      cVar1 = '\x02';
                    }
                  }
                  else {
                    cVar1 = '\x03';
                  }
                }
                else {
                  cVar1 = '\x04';
                }
              }
              else {
                cVar1 = '\x05';
              }
            }
            else {
              cVar1 = '\x06';
            }
          }
          else {
            cVar1 = '\a';
          }
          SStr_PrintfVaStack(auStack_130,0x100,s_FACTION_STANDING_LABEL_d_0084b5dc,cVar1 + '\x01');
          uVar12 = 0x40;
          uVar11 = Unit_C_FrameScriptTextByByte7a(auStack_130);
          SStr_CopyCapped(auStack_1b0,uVar11,uVar12);
          iVar4 = Faction_RankFromIndexedBar();
          SStr_PrintfVaStack(auStack_130,0x100,s_FACTION_STANDING_LABEL_d_0084b5dc,iVar4 + 1);
          uVar12 = 0x40;
          uVar11 = Unit_C_FrameScriptTextByByte7a(auStack_130);
          SStr_CopyCapped(auStack_170,uVar11,uVar12);
          iVar4 = Faction_IndexedBarSum();
          puVar13 = auStack_1b0;
          puVar10 = auStack_170;
          uVar11 = *(undefined4 *)((int)puStack_1c + 0x4c + DAT_00c0e080 * 4);
          uVar12 = FrameScript_GetText(0);
          SStr_PrintfVaStack(auStack_130,0x100,uVar12,uVar11,puVar10,puVar13);
          Lua_PushCStringOrNil();
          Lua_PushCStringOrNil();
          bVar8 = SBORROW4(iVar4,*(int *)(iVar2 + 0x18));
          bVar7 = iVar4 - *(int *)(iVar2 + 0x18) < 0;
LAB_004e078a:
          if (bVar8 == bVar7) {
            lua_pushnumber(0,0x3ff00000);
            return 3;
          }
          goto LAB_004e07bc;
        }
      }
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
LAB_004e07bc:
  Lua_lua_pushnil();
  return 3;
}

