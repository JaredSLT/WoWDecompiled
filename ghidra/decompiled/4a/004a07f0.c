
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall ChangeChatColor(undefined4 param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  
  iVar5 = Lua_TypeTagIs3Or4();
  if ((((iVar5 == 0) || (iVar5 = lua_isnumber(), iVar5 == 0)) ||
      (iVar5 = lua_isnumber(), iVar5 == 0)) || (iVar5 = lua_isnumber(), iVar5 == 0)) {
    luaL_error(param_1,s_Usage_ChangeChatColor_chatType__r_00844d28);
    return 0;
  }
  uVar6 = lua_tostring_Index2adr();
  lua_tonumber();
  bVar2 = TheTruncateItCalls();
  lua_tonumber();
  bVar3 = TheTruncateItCalls();
  lua_tonumber();
  bVar4 = TheTruncateItCalls();
  uVar8 = 0;
  bVar1 = false;
  iVar5 = 0;
  do {
    iVar7 = SStr_CmpNI();
    if (iVar7 == 0) {
      iVar5 = iVar5 * 0x43;
      (&DAT_00b4e558)[iVar5] = bVar2;
      (&DAT_00b4e559)[iVar5] = bVar3;
      (&DAT_00b4e55a)[iVar5] = bVar4;
      bVar1 = true;
      break;
    }
    uVar8 = uVar8 + 0x43;
    iVar5 = iVar5 + 1;
  } while (uVar8 < 0x189a);
  uVar8 = 0;
  if (DAT_00b4e500 != 0) {
    do {
      iVar5 = SStr_CmpNI();
      if (iVar5 == 0) {
        iVar5 = uVar8 * 0x43;
        *(byte *)(iVar5 + 0x40 + DAT_00b4e504) = bVar2;
        *(byte *)(iVar5 + 0x41 + DAT_00b4e504) = bVar3;
        *(byte *)(iVar5 + 0x42 + DAT_00b4e504) = bVar4;
        goto LAB_004a093f;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < DAT_00b4e500);
  }
  if (bVar1) {
LAB_004a093f:
    FrameScript_SignalEventArgs(0xe2,s__s_f_f_f_00844380,uVar6,(double)((float)bVar2 * _DAT_008026c8),
                 (double)((float)bVar3 * _DAT_008026c8),(double)((float)bVar4 * _DAT_008026c8));
  }
  return 0;
}

