
undefined4 __fastcall ClickTradeButton(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined1 uStack_11;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__ClickTradeButton_index__00847bac);
    return 0;
  }
  if (DAT_00b4e2f0 != 0) {
    cVar1 = Player_C_AddTradeGold();
    if (cVar1 == '\0') {
      return 0;
    }
    INTERFACESOUND_CURSORDROPOBJECT();
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  iVar7 = iVar2 + -1;
  CursorItem_CopyThreeHeldFields(auStack_24);
  piStack_1c = (int *)TheTypedLookup(iStack_30,iStack_2c,0x215);
  if ((iVar7 < 6) && (piStack_1c != (int *)0x0)) {
    cVar1 = Item_C_BindBitOrSpell5c();
    piVar4 = piStack_1c;
    if (cVar1 != '\0') {
      uStack_38 = 0;
      iStack_34 = 0;
      iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(piStack_1c[2] + 0xc),&uStack_38,0,0,0);
      if ((iVar2 != 0) && ((*(int *)(iVar2 + 0x194) == 4 || (*(int *)(iVar2 + 0x194) == 5)))) {
        Player_C_FormatIndexedMessage(0x29);
        return 0;
      }
      Player_C_FormatIndexedMessage(0x28);
      return 0;
    }
    if (((*(uint *)(piStack_1c[2] + 8) >> 2 & 1) != 0) &&
       (piVar3 = (int *)(**(code **)(*piStack_1c + 0x10))(), piVar3 != (int *)0x0)) {
      iVar5 = *piVar3;
      iVar6 = 0;
      if (iVar5 != 0) {
        piVar4 = (int *)piVar3[1];
        do {
          if (*piVar4 != 0 || piVar4[1] != 0) {
            iVar6 = iVar6 + 1;
          }
          piVar4 = piVar4 + 2;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        piVar4 = piStack_1c;
        if (iVar6 != 0) {
          Player_C_FormatIndexedMessage(0x2b);
          return 0;
        }
      }
      uVar9 = 0x90;
      uVar8 = TheActivePlayerGetter(0x90);
      piVar3 = (int *)TheTypedLookup(uVar8,uVar9);
      (**(code **)(*piVar3 + 0x10))(piVar4);
      iVar5 = Bag_C_FindSlot(piVar4);
      if ((0x12 < iVar5) && (iVar5 < 0x17)) {
        Player_C_FormatIndexedMessage(0xe);
        return 0;
      }
    }
  }
  uStack_11 = 0;
  if ((iVar7 < 0) || (6 < iVar7)) {
    iVar5 = 0;
    iStack_34 = 0;
  }
  else {
    iVar5 = (&DAT_00b716d0)[iVar7 * 2];
    iStack_34 = (&DAT_00b716d4)[iVar7 * 2];
    if (iVar5 != 0 || iStack_34 != 0) {
      uStack_20 = (&DAT_00b715e8)[iVar7 * 2];
      piStack_1c = (int *)(&DAT_00b715ec)[iVar7 * 2];
      uStack_11 = (&DAT_00b7158f)[iVar2];
      goto LAB_004c000e;
    }
  }
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
LAB_004c000e:
  if ((iStack_30 == iVar5) && (iStack_2c == iStack_34)) {
    INTERFACESOUND_CURSORDROPOBJECT();
    return 0;
  }
  TradeFrame_CommitSlotAndSignal(iStack_30,iStack_2c,uStack_40,uStack_3c);
  Player_C_SetCursorObject(iVar5,iStack_34,uStack_20,piStack_1c,0);
  return 0;
}

