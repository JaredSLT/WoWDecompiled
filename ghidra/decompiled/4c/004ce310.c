
undefined4 AuctionHouse_SetSellItem(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined1 uStack_11;
  
  CursorItem_CopyThreeHeldFields(auStack_24);
  piVar4 = (int *)TheTypedLookup(iStack_30,iStack_2c,0x49f);
  if (piVar4 == (int *)0x0) {
LAB_004ce4f2:
    uVar2 = DAT_00b72614;
    uVar1 = DAT_00b72610;
    iVar8 = DAT_00b7260c;
    iVar5 = DAT_00b72608;
    uStack_11 = DAT_00b72618;
    if ((DAT_00b72608 == iStack_30) && (DAT_00b7260c == iStack_2c)) {
      INTERFACESOUND_CURSORDROPOBJECT();
      return 0;
    }
    DAT_00b72608 = iStack_30;
    DAT_00b7260c = iStack_2c;
    DAT_00b72610 = uStack_38;
    DAT_00b72614 = uStack_34;
    DAT_00b72618 = auStack_24[0];
    Player_C_SetCursorObject(iVar5,iVar8,uVar1,uVar2,0);
    FrameScript_SignalEvent();
    return 0;
  }
  cVar3 = Item_C_BindBitOrSpell5c();
  if (cVar3 != '\0') {
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
    iVar5 = ItemStats_GetOrQuery(*(undefined4 *)(piVar4[2] + 0xc),&uStack_20,0,0,0);
    if ((iVar5 != 0) && ((*(int *)(iVar5 + 0x194) == 4 || (*(int *)(iVar5 + 0x194) == 5)))) {
      Player_C_FormatIndexedMessage(0x16c);
      return 0;
    }
    Player_C_FormatIndexedMessage(0x16d);
    return 0;
  }
  piStack_1c = piVar4 + 0x44;
  uVar6 = (**(code **)piVar4[0x44])();
  if ((uVar6 & 2) == 0) {
    uVar6 = (**(code **)piVar4[0x44])();
    if ((uVar6 & 0x10000) == 0) {
      if (*(int *)(piVar4[0x45] + 0x24) != 0) {
        Player_C_FormatIndexedMessage(0x16e);
        return 0;
      }
      cVar3 = Item_C_AreaNonzero();
      if (cVar3 == '\0') {
        cVar3 = Item_C_MapNonzero();
        if (cVar3 == '\0') {
          if ((*(uint *)(piVar4[2] + 8) >> 2 & 1) != 0) {
            piVar7 = (int *)(**(code **)(*piVar4 + 0x10))();
            if (piVar7 != (int *)0x0) {
              iVar5 = *piVar7;
              iVar8 = 0;
              if (iVar5 != 0) {
                piVar7 = (int *)piVar7[1];
                do {
                  if (*piVar7 != 0 || piVar7[1] != 0) {
                    iVar8 = iVar8 + 1;
                  }
                  piVar7 = piVar7 + 2;
                  iVar5 = iVar5 + -1;
                } while (iVar5 != 0);
                if (iVar8 != 0) {
                  Player_C_FormatIndexedMessage(0x171);
                  return 0;
                }
              }
            }
          }
          if ((*(byte *)(piVar4[0x45] + 0x3c) & 8) != 0) {
            Player_C_FormatIndexedMessage(0x16f);
            return 0;
          }
          uVar6 = (**(code **)*piStack_1c)();
          if ((uVar6 & 4) != 0) {
            Player_C_FormatIndexedMessage(0x170);
            return 0;
          }
          goto LAB_004ce4f2;
        }
      }
      Player_C_FormatIndexedMessage(0x16e);
      return 0;
    }
  }
  Player_C_FormatIndexedMessage(0x16e);
  return 0;
}

