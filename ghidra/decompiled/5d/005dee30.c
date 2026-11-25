
undefined4 __thiscall Player_C_ApplyVisibleItem(int *param_1,int param_2)

{
  bool bVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  
  uVar6 = (param_2 - 0x118U) / 0x30;
  uVar3 = Player_C_VisibleItemSlot(uVar6);
  TradeSkillFrame_RebuildRecipes();
  CraftInfo_RebuildAlloc16();
  Player_C_RefreshInvAlerts();
  lVar2 = *(longlong *)param_1[2];
  lVar7 = TheActivePlayerGetter();
  if (lVar7 == lVar2) {
    ActionBar_RefreshItemCountSlots();
    ActionBar_RefreshItemCountSlots();
    if (uVar6 == 0xf) {
      Player_C_FireUnitAttack(0);
LAB_005deee9:
      SpellBook_QsortListsThenSignal();
    }
    else if (uVar6 == 0x10) {
      Player_C_FireUnitAttack(1);
    }
    else if (uVar6 == 0x11) {
      FrameScript_SignalEventArgs(0xa2,&DAT_0082e280,s_player_00847894);
      goto LAB_005deee9;
    }
  }
  iVar4 = (**(code **)(*param_1 + 0x98))(2,0);
  if ((iVar4 == 0) || ((*(char *)(iVar4 + 3) != '\x1a' && (*(char *)(iVar4 + 3) != '\x19')))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (uVar6 == 0xf) {
    Unit_C_ClearHandModel(0);
    if ((bVar1) && (param_1[0x350] == 2)) {
      iVar4 = Unit_C_FindModelLinkBy1d0(1);
      if (iVar4 != 0) {
        CModelRecord_IncRef();
        M2SceneNode_UnlinkAndRelease();
      }
      uVar9 = 0;
      uVar8 = Item_C_StatsDword1b4(0);
      Item_SelectAttachThenUpdate_Slots14to18(uVar8,uVar9);
      if (iVar4 != 0) {
        M2Model_LinkAt1ccAndIncRef(param_1[0x36],1);
        M2Model_Release();
      }
      goto LAB_005df0d4;
    }
    uVar10 = 0;
    uVar8 = Item_C_StatsDword1b4(0);
  }
  else {
    if (uVar6 != 0x10) {
      if (uVar6 == 0x11) {
        if (param_1[0x350] == 2) {
          iVar4 = Item_C_StatsTextAt2c();
          if ((iVar4 == 0x1a) || (iVar4 == 0x19)) {
            uVar8 = 1;
          }
          else {
            uVar8 = 2;
          }
          M2Scene_ReleaseNodeIf1d0(uVar8);
        }
        if (param_1[0x34c] != 0) {
          CharComponent_ClearEquipSlot4a8(0xb);
        }
      }
      else if (param_1[0x34c] != 0) {
        CharComponent_ClearEquipDisplay(uVar6);
      }
      goto LAB_005df0d4;
    }
    Unit_C_ClearHandModel(1);
    if ((!bVar1) && (param_1[0x350] == 2)) {
      iVar4 = Unit_C_FindModelLinkBy1d0(2);
      if (iVar4 != 0) {
        CModelRecord_IncRef();
        M2SceneNode_UnlinkAndRelease();
      }
      iVar5 = Item_C_StatsTextAt2c();
      uVar10 = (uint)(iVar5 == 0xe);
      uVar8 = Item_C_StatsDword1b4(uVar10);
      Item_SelectAttachThenUpdate_Slots14to18(uVar8,uVar10);
      if (iVar4 != 0) {
        M2Model_LinkAt1ccAndIncRef(param_1[0x36],2);
        M2Model_Release();
      }
      goto LAB_005df0d4;
    }
    iVar4 = Item_C_StatsTextAt2c();
    uVar10 = (uint)(iVar4 == 0xe);
    uVar8 = Item_C_StatsDword1b4(uVar10);
  }
  Item_SelectAttachThenUpdate_Slots14to18(uVar8,uVar10);
LAB_005df0d4:
  Unit_DispatchItemVisualByArg(uVar3,uVar6);
  if ((param_1[0x350] == 2) && (uVar6 == 0x11)) {
    Player_C_SetSheathSend1E0(2,0,1);
    Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  }
  thunk_PortraitButton_WatchGuid();
  return 1;
}

