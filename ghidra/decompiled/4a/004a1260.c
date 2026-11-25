
undefined4 __fastcall RemoveChatWindowChannel(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar2 = lua_isnumber();
  if ((iVar2 == 0) || (iVar2 = Lua_TypeTagIs3Or4(), iVar2 == 0)) {
    luaL_error(param_1,s_Usage__RemoveChatWindowChannel_i_00844e78);
  }
  else {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    uVar7 = iVar2 - 1;
    if (uVar7 < 10) {
      lua_tostring_Index2adr();
      iVar2 = SendChatMessage_RecordWhenAtoiNz();
      uVar6 = DAT_00c0df18;
      pcVar1 = DAT_00b4b404;
      if (iVar2 != 0) {
        uVar4 = 0;
        if (DAT_00c0df18 != 0) {
          iVar8 = 0;
          do {
            if ((iVar8 < 0) || ((int)DAT_00c0df18 <= (int)uVar4)) {
              iVar5 = 0;
            }
            else {
              iVar5 = iVar8 + DAT_00c0df14;
            }
            iVar3 = SStr_CmpNI(*(undefined4 *)(iVar5 + 0x30 + DAT_00c0e080 * 4),iVar2,0x7fffffff);
            if (iVar3 == 0) {
              if (pcVar1 == (char *)0x0) {
                return 0;
              }
              if (*pcVar1 == '\0') {
                return 0;
              }
              iVar8 = *(int *)(iVar5 + 0x30 + DAT_00c0e080 * 4);
              if (iVar8 != 0) goto LAB_004a132f;
              break;
            }
            uVar4 = uVar4 + 1;
            iVar8 = iVar8 + 0x54;
          } while (uVar4 < uVar6);
        }
        iVar8 = iVar2;
LAB_004a132f:
        uVar6 = 0;
        if ((&DAT_00b4feb8)[uVar7 * 0x26] != 0) {
          while ((iVar2 = *(int *)((&DAT_00b4febc)[uVar7 * 0x26] + uVar6 * 4), iVar2 == 0 ||
                 (iVar2 = SStr_CmpNI(iVar2,iVar8,0x7fffffff), iVar2 != 0))) {
            uVar6 = uVar6 + 1;
            if ((uint)(&DAT_00b4feb8)[uVar7 * 0x26] <= uVar6) {
              return 0;
            }
          }
          iVar2 = *(int *)((&DAT_00b4febc)[uVar7 * 0x26] + uVar6 * 4);
          if (iVar2 != 0) {
            SMem3_FreeLockedAlways1(iVar2,s_E__build_buildWoW_WoW_Source_Ui__00844334,0x198,0);
          }
          *(undefined4 *)((&DAT_00b4febc)[uVar7 * 0x26] + uVar6 * 4) = 0;
          *(undefined4 *)((&DAT_00b4fecc)[uVar7 * 0x26] + uVar6 * 4) = 0;
          return 0;
        }
      }
    }
  }
  return 0;
}

