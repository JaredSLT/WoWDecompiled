
undefined4 __fastcall EquipCursorItem(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__EquipCursorItem_slot__008425b4);
    return 0;
  }
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar5,uVar6);
  if (iVar1 != 0) {
    CursorItem_CopyThreeHeldFields(&local_8);
    if (local_10 != 0 || local_c != 0) {
      lua_tonumber();
      iVar2 = TheTruncateItCalls();
      uVar4 = iVar2 - 1;
      if ((uVar4 != 0xff) && (uVar4 != 0xffffffff)) {
        if (uVar4 < *(uint *)(iVar1 + 0x1d38)) {
          iVar2 = *(int *)(*(int *)(iVar1 + 0x1d3c) + uVar4 * 8);
          local_1c = *(int *)(*(int *)(iVar1 + 0x1d3c) + 4 + uVar4 * 8);
        }
        else {
          iVar2 = 0;
          local_1c = 0;
        }
        if ((local_10 == iVar2) && (local_c == local_1c)) {
LAB_00489787:
          INTERFACESOUND_CURSORDROPOBJECT();
          return 0;
        }
        iVar3 = Player_C_CanEquipItemInSlot(uVar4,local_10,local_c);
        if (iVar3 != 0) {
          Player_C_SendItemSwap(local_10,local_c,local_18,local_14,local_8,**(undefined4 **)(iVar1 + 8),
                       (*(undefined4 **)(iVar1 + 8))[1],uVar4,0);
          GameUI_SetItemLockBit(iVar2,local_1c);
          return 0;
        }
        if (((local_18 == **(int **)(iVar1 + 8)) && (local_14 == (*(int **)(iVar1 + 8))[1])) &&
           (local_8 < 0x13)) goto LAB_00489787;
      }
      Player_C_AutoEquipCursorItem(1);
    }
  }
  return 0;
}

