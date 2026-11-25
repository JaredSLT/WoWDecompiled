
undefined4 __fastcall SplitContainerItem(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = param_1;
  iVar2 = lua_isnumber();
  if (((iVar2 == 0) || (iVar2 = lua_isnumber(), iVar2 == 0)) || (iVar2 = lua_isnumber(), iVar2 == 0)
     ) {
    luaL_error(param_1,s_Usage__SplitContainerItem_index__0084d910);
  }
  else {
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar3,uVar4);
    if ((((iVar2 != 0) &&
         ((DAT_00b4b3e4 != 0 || ((*(uint *)(*(int *)(iVar2 + 0x110) + 0xa0) >> 0x14 & 1) != 0)))) &&
        (iVar2 = ContainerFrame_ResolveBagSlot(&local_c,local_14), iVar2 != 0)) &&
       (iVar2 = Bag_C_ItemAtSlot(local_c), iVar2 != 0)) {
      uVar4 = **(undefined4 **)(iVar2 + 8);
      uVar1 = (*(undefined4 **)(iVar2 + 8))[1];
      if ((*(byte *)(iVar2 + 0x314) & 1) == 0) {
        lua_tonumber();
        local_10 = TheTruncateItCalls();
        if ((0 < local_10) && (local_10 <= *(int *)(*(int *)(iVar2 + 0x114) + 0x20))) {
          INTERFACESOUND_CURSORDROPOBJECT();
          AbortCast_IfTargeting();
          iVar5 = local_10;
          if (local_10 == *(int *)(*(int *)(iVar2 + 0x114) + 0x20)) {
            iVar5 = 0;
          }
          Player_C_SetCursorObject(uVar4,uVar1,*(undefined4 *)(local_8 + 8),*(undefined4 *)(local_8 + 0xc),iVar5
                      );
          GameUI_SetItemLockBit(uVar4,uVar1);
          return 0;
        }
      }
    }
  }
  return 0;
}

