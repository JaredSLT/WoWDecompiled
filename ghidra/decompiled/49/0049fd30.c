
undefined4 __fastcall DoEmote(undefined4 param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__DoEmote__emote_____target_00844bc0);
  }
  else {
    uVar3 = lua_tostring_Index2adr();
    if (DAT_00c0dd9c != 0) {
      iVar7 = DAT_00c0dd9c * 0x4c;
      iVar2 = DAT_00c0dd9c;
      while( true ) {
        iVar2 = iVar2 + -1;
        iVar7 = iVar7 + -0x4c;
        if ((iVar2 < 0) || (DAT_00c0dd9c <= iVar2)) {
          iVar6 = 0;
        }
        else {
          iVar6 = iVar7 + DAT_00c0dd98;
        }
        iVar4 = SStr_CmpNI(uVar3,*(undefined4 *)(iVar6 + 4),0x7fffffff);
        uVar1 = CONCAT44(DAT_00b4e2dc,DAT_00b4e2d8);
        uVar9 = CONCAT44(DAT_00b4e2dc,DAT_00b4e2d8);
        uVar8 = CONCAT44(DAT_00b4e2dc,DAT_00b4e2d8);
        if (iVar4 == 0) break;
        if (iVar2 == 0) {
          return 0;
        }
      }
      pcVar5 = (char *)lua_tostring_Index2adr();
      if (((pcVar5 != (char *)0x0) && (uVar8 = uVar9, *pcVar5 != '\0')) &&
         (uVar8 = uVar1, *pcVar5 != '%')) {
        uVar8 = Player_C_FindGroupMemberByName(0,0,0x7f7fffff);
      }
      uVar3 = 0x90;
      uVar9 = TheActivePlayerGetter(0x90);
      iVar2 = TheTypedLookup(uVar9,uVar3);
      if (iVar2 != 0) {
        DoEmote_SendCMSG_TEXT_EMOTE(iVar6,uVar8);
        return 0;
      }
    }
  }
  return 0;
}

