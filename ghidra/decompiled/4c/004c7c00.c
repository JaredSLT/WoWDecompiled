
undefined4 __fastcall PaperDoll_PlaceOnSlot(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_10;
  uint local_8;
  
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar5,uVar6);
  if (((iVar1 != 0) && (DAT_00b4b3e4 != 0)) &&
     (((int)param_1 < 0x3f || ((0x44 < (int)param_1 || (DAT_00bdd038 != 0 || DAT_00bdd03c != 0))))))
  {
    CursorItem_CopyThreeHeldFields(&local_8);
    InvCursor_CopyTwoGlobals();
    if (param_1 == 0xff) {
      iVar4 = **(int **)(iVar1 + 8);
      iVar3 = (*(int **)(iVar1 + 8))[1];
    }
    else {
      if (*(uint *)(iVar1 + 0x1d38) <= param_1) goto LAB_004c7ca5;
      iVar4 = *(int *)(*(int *)(iVar1 + 0x1d3c) + param_1 * 8);
      iVar3 = *(int *)(*(int *)(iVar1 + 0x1d3c) + 4 + param_1 * 8);
    }
    if (iVar4 == 0 && iVar3 == 0) {
LAB_004c7ca5:
      Player_C_ClickInvSlot();
      return 0;
    }
    if ((local_1c == iVar4) && (local_18 == iVar3)) {
      INTERFACESOUND_CURSORDROPOBJECT();
      return 1;
    }
    if ((local_1c != 0 || local_18 != 0) || (local_10 != 0)) {
      if (((local_24 == iVar4) && (local_20 == iVar3)) &&
         (((local_24 != **(int **)(iVar1 + 8) || (local_20 != (*(int **)(iVar1 + 8))[1])) ||
          ((0x16 < local_8 && (local_8 < 0x27)))))) {
        INTERFACESOUND_CURSORDROPOBJECT();
        return 1;
      }
      if (local_1c != 0 || local_18 != 0) {
        if (param_1 != 0xff) {
          if ((((local_24 == **(int **)(iVar1 + 8)) && (local_20 == (*(int **)(iVar1 + 8))[1])) &&
              (0x12 < local_8)) && (local_8 < 0x17)) {
            GameUI_SetItemLockBit(iVar4,iVar3);
            Player_C_SendItemSwap(local_1c,local_18,local_24,local_20,local_8,**(undefined4 **)(iVar1 + 8),
                         (*(undefined4 **)(iVar1 + 8))[1],param_1,0);
            return 1;
          }
          iVar2 = TheTypedLookup(local_1c,local_18,0x1ff);
          if ((iVar2 != 0) && ((*(uint *)(*(int *)(iVar2 + 8) + 8) >> 2 & 1) != 0)) {
            GameUI_SetItemLockBit(iVar4,iVar3);
            Player_C_SendItemSwap(local_1c,local_18,local_24,local_20,local_8,**(undefined4 **)(iVar1 + 8),
                         (*(undefined4 **)(iVar1 + 8))[1],param_1,0);
            return 1;
          }
        }
        if (DAT_00b4b40c == 0) {
          Player_SendAutostoreBagItem(local_1c,local_18,local_24,local_20,local_8,iVar4,iVar3,0);
        }
        else {
          Player_C_SendSplitItem(local_1c,local_18,local_24,local_20,local_8,iVar4,iVar3,0xff,DAT_00b4b40c);
        }
        INTERFACESOUND_CURSORDROPOBJECT();
        return 1;
      }
      if ((DAT_00b4d900 == 5) && (DAT_00bddfa0 != 0 || DAT_00bddfa4 != 0)) {
        Player_C_SendBuyItemInSlot(DAT_00bddfa0,DAT_00bddfa4,iVar4,iVar3,0xff);
      }
    }
    INTERFACESOUND_CURSORDROPOBJECT();
  }
  return 0;
}

