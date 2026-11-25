
undefined4 __fastcall DropItemOnUnit(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 uVar9;
  
  iVar5 = Lua_TypeTagIs3Or4();
  if (iVar5 == 0) {
    luaL_error(param_1,s_Usage__DropItemOnUnit__unit___00842cd4);
    return 0;
  }
  uVar9 = 0xc3d;
  uVar7 = CursorItem_ReturnGuidIfArmed(0xc3d);
  iVar5 = TheTypedLookup(uVar7,uVar9);
  if (iVar5 != 0) {
    lua_tostring_Index2adr();
    iVar5 = ScriptEvents_LookupUnit();
    if (iVar5 != 0) {
      uVar1 = *(uint *)(*(longlong **)(iVar5 + 8) + 1);
      if ((uVar1 >> 3 & 1) != 0) {
        if (((uVar1 >> 4 & 1) != 0) &&
           (lVar3 = **(longlong **)(iVar5 + 8), lVar8 = TheActivePlayerGetter(), lVar8 != lVar3)) {
          uVar9 = 0x90;
          uVar7 = TheActivePlayerGetter(0x90);
          iVar6 = TheTypedLookup(uVar7,uVar9);
          if ((iVar6 != 0) && (cVar4 = Unit_C_PlayersShareFaction(iVar5), cVar4 != '\0')) {
            iVar6 = **(int **)(iVar5 + 8);
            iVar2 = (*(int **)(iVar5 + 8))[1];
            if ((DAT_00b71728 == iVar6) && (DAT_00b7172c == iVar2)) {
              Item_C_BindBitOrSpell5c();
              TradeFrame_CommitHeldIfSlotFree();
            }
            else if (DAT_00b71728 == 0 && DAT_00b7172c == 0) {
              CmsgInitiateTrade_SendGuid(iVar6,iVar2);
            }
          }
        }
        if (((**(int **)(iVar5 + 8) == DAT_00b714a0) && ((*(int **)(iVar5 + 8))[1] == DAT_00b714a4))
           && (cVar4 = Player_C_ConfirmAutoRepeat(), cVar4 != '\0')) {
          INTERFACESOUND_CURSORDROPOBJECT();
        }
      }
    }
  }
  return 0;
}

