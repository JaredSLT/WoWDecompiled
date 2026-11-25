
undefined4 __fastcall GetCraftItemLink(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_528 [1024];
  undefined1 auStack_128 [256];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  uint uStack_14;
  
  uStack_1c = param_1;
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__GetCraftItemLink_index__0084d434);
  }
  else {
    lua_tonumber();
    iVar3 = TheTruncateItCalls();
    if ((((iVar3 - 1U < DAT_00bdcfc0) &&
         (piVar1 = *(int **)(DAT_00bdcf78 + (iVar3 - 1U) * 4), piVar1 != (int *)0x0)) &&
        (iVar3 = *piVar1, -1 < iVar3)) &&
       ((iVar3 <= DAT_00c0d78c &&
        (puStack_18 = *(undefined4 **)(DAT_00c0d788 + iVar3 * 4), puStack_18 != (undefined4 *)0x0)))
       ) {
      if (puStack_18[3] == 3) {
        SStr_PrintfVaStack(auStack_528,0x400,s__cffffffff_Henchant__d_h__s__h_r_0084d410,*puStack_18,
                     puStack_18[DAT_00c0e080 + 0x78]);
        Lua_PushCStringOrNil();
        return 1;
      }
      puStack_18 = puStack_18 + 0x67;
      uStack_14 = 0;
      do {
        if (puStack_18[-0x2a] == 0x18) {
          uVar2 = *puStack_18;
          uStack_28 = 0;
          uStack_24 = 0;
          iVar3 = ItemStats_GetOrQuery(uVar2,&uStack_28,0,0,0);
          if (iVar3 != 0) {
            ITEM_SUFFIX_TEMPLATE(uVar2,0);
            FormatItemLink(0,0,0,auStack_128);
            Lua_PushCStringOrNil();
            return 1;
          }
        }
        uStack_14 = uStack_14 + 1;
        puStack_18 = puStack_18 + 1;
      } while (uStack_14 < 3);
      return 0;
    }
  }
  return 0;
}

