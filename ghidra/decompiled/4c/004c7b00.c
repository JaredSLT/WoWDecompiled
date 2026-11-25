
void __fastcall PaperDoll_PickupSlot(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  int local_8;
  
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar4,uVar5);
  if (((iVar2 == 0) || (DAT_00b4b3e4 == 0)) ||
     ((0x3e < (int)param_1 && (((int)param_1 < 0x45 && (DAT_00bdd038 == 0 && DAT_00bdd03c == 0))))))
  {
    return;
  }
  local_8 = iVar2;
  CursorItem_CopyThreeHeldFields(local_c);
  if (local_14 != 0 || local_10 != 0) {
    INTERFACESOUND_CURSORDROPOBJECT();
  }
  if (param_1 < *(uint *)(iVar2 + 0x1d38)) {
    iVar1 = *(int *)(*(int *)(iVar2 + 0x1d3c) + param_1 * 8);
    iVar2 = *(int *)(*(int *)(iVar2 + 0x1d3c) + 4 + param_1 * 8);
    if (iVar1 != 0 || iVar2 != 0) {
      iVar3 = TheTypedLookup(iVar1,iVar2,0x1be);
      if (iVar3 == 0) {
        return;
      }
      if ((*(byte *)(iVar3 + 0x314) & 1) != 0) {
        return;
      }
      Player_C_SetCursorObject(iVar1,iVar2,**(undefined4 **)(local_8 + 8),(*(undefined4 **)(local_8 + 8))[1],0);
      GameUI_SetItemLockBit(iVar1,iVar2);
      return;
    }
  }
  Player_C_ClickInvSlot();
  return;
}

