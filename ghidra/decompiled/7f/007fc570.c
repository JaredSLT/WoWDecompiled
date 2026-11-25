
uint __fastcall Lua_lstrlib_match(int param_1,uint param_2,undefined1 *param_3)

{
  byte bVar1;
  bool bVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  
  do {
    switch(*param_3) {
    case 0:
      return param_2;
    case 0x24:
      if (param_3[1] == '\0') {
        return (param_2 != *(uint *)(param_1 + 4)) - 1 & param_2;
      }
    default:
switchD_007fc594_caseD_1:
      puVar3 = (undefined1 *)Lua_lstrlib_classend();
      if ((param_2 < *(uint *)(param_1 + 4)) && (iVar4 = Lua_lstrlib_singlematch(puVar3), iVar4 != 0)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      switch(*puVar3) {
      case 0x2a:
        uVar5 = Lua_lstrlib_max_expand(param_3,puVar3);
        return uVar5;
      case 0x2b:
        if (!bVar2) {
          return 0;
        }
        uVar5 = Lua_lstrlib_max_expand(param_3,puVar3);
        return uVar5;
      default:
        if (!bVar2) {
          return 0;
        }
        param_2 = param_2 + 1;
        param_3 = puVar3;
        break;
      case 0x2d:
        uVar5 = Lua_lstrlib_min_expand(param_3,puVar3);
        return uVar5;
      case 0x3f:
        if ((bVar2) && (uVar5 = Lua_lstrlib_match(puVar3 + 1), uVar5 != 0)) {
          return uVar5;
        }
        param_3 = puVar3 + 1;
      }
      break;
    case 0x25:
      bVar1 = param_3[1];
      if (bVar1 == 0x62) {
        param_2 = Lua_lstrlib_matchbalance(param_3 + 2);
        if (param_2 == 0) {
          return 0;
        }
        param_3 = param_3 + 4;
      }
      else if (bVar1 == 0x66) {
        if (param_3[2] != '[') {
          luaL_error(*(undefined4 *)(param_1 + 8),s_missing_____after____f__in_patte_008822b0);
        }
        param_3 = (undefined1 *)Lua_lstrlib_classend();
        iVar4 = Lua_lstrlib_matchbracketclass(param_3 + -1);
        if (iVar4 != 0) {
          return 0;
        }
        iVar4 = Lua_lstrlib_matchbracketclass(param_3 + -1);
        if (iVar4 == 0) {
          return 0;
        }
      }
      else {
        if (DAT_00831710 < 2) {
          uVar5 = (byte)PTR_DAT_0083171c[(uint)bVar1 * 2] & 4;
        }
        else {
          uVar5 = Crt_IsCtypeMask(bVar1,4);
        }
        if (uVar5 == 0) goto switchD_007fc594_caseD_1;
        param_2 = Lua_lstrlib_match_capture((int)(char)param_3[1]);
        if (param_2 == 0) {
          return 0;
        }
        param_3 = param_3 + 2;
      }
      break;
    case 0x28:
      if (param_3[1] == ')') {
        uVar5 = Lua_lstrlib_start_capture(param_3 + 2,0xfffffffe);
        return uVar5;
      }
      uVar5 = Lua_lstrlib_start_capture(param_3 + 1,0xffffffff);
      return uVar5;
    case 0x29:
      uVar5 = Lua_lstrlib_end_capture(param_3 + 1);
      return uVar5;
    }
  } while( true );
}

