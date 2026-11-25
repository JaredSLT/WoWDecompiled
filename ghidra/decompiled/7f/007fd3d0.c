
undefined4 __fastcall Lua_lstrlib_str_format(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  byte *_Source;
  byte *pbVar7;
  char *pcVar8;
  float10 fVar9;
  char local_540 [512];
  byte *local_340;
  byte *local_33c;
  undefined4 local_338;
  undefined4 local_334;
  int local_32c;
  int local_324;
  byte *local_230;
  byte local_24;
  char local_23;
  undefined1 auStack_22 [18];
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = 1;
  local_8 = param_1;
  pbVar3 = (byte *)Lua_CheckStringTag4StoreLen(0);
  luaL_buffinit();
  bVar2 = *pbVar3;
  do {
    if (bVar2 == 0) {
      Lua_StrbufConcatSetLevel1();
      return 1;
    }
    if (bVar2 != 0x25) {
      pbVar7 = pbVar3;
      if (&local_24 <= local_230) {
        Lua_StrbufFlushConcatReturnBase();
      }
LAB_007fd42c:
      *local_230 = *pbVar7;
      local_230 = local_230 + 1;
      pbVar3 = pbVar7 + 1;
      goto LAB_007fd662;
    }
    pbVar7 = pbVar3 + 1;
    if (pbVar3[1] == 0x25) {
      if (local_230 < &local_24) goto LAB_007fd42c;
      Lua_StrbufFlushConcatReturnBase();
      *local_230 = *pbVar7;
      local_230 = local_230 + 1;
      pbVar3 = pbVar3 + 2;
      goto LAB_007fd662;
    }
    local_24 = 0x25;
    if (DAT_00831710 < 2) {
      uVar4 = (byte)PTR_DAT_0083171c[(uint)*pbVar7 * 2] & 4;
    }
    else {
      uVar4 = Crt_IsCtypeMask(*pbVar7);
    }
    _Source = pbVar7;
    if ((uVar4 != 0) && (pbVar3[2] == 0x24)) {
      local_c = (char)*pbVar7 + -0x30;
      _Source = pbVar3 + 3;
    }
    local_c = local_c + 1;
    uVar4 = 0xffffffff;
    pbVar3 = pbVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      bVar2 = *pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (bVar2 != 0);
    local_33c = pbVar7 + ~uVar4;
    local_334 = 0;
    local_340 = pbVar7;
    local_338 = param_1;
    puVar5 = (undefined1 *)Lua_lstrlib_match();
    if (((2 < local_32c) || (2 < local_324)) || (0x12 < (int)puVar5 - (int)_Source)) {
      luaL_error(local_8);
    }
    _strncpy(&local_23,(char *)_Source,(size_t)(puVar5 + (1 - (int)_Source)));
    puVar5[(int)(auStack_22 + -(int)_Source)] = 0;
    pbVar3 = puVar5 + 1;
    switch(*puVar5) {
    case 0x45:
    case 0x47:
    case 0x65:
    case 0x66:
    case 0x67:
      fVar9 = (float10)luaL_checknumber();
      Crt_sprintf(local_540,&local_24,(double)fVar9);
      break;
    default:
      luaL_error(local_8);
      break;
    case 0x58:
    case 0x6f:
    case 0x75:
    case 0x78:
      luaL_checknumber();
      TheTruncateItCalls();
LAB_007fd5a3:
      Crt_sprintf(local_540,&local_24);
      break;
    case 99:
    case 100:
    case 0x69:
      luaL_checknumber();
      TheTruncateItCalls();
      Crt_sprintf(local_540,&local_24);
      break;
    case 0x71:
      Lua_lstrlib_addquoted();
      goto LAB_007fd662;
    case 0x73:
      Lua_CheckStringTag4StoreLen();
      if ((local_324 != 0) || (local_10 < 100)) goto LAB_007fd5a3;
      Lua_lua_pushvalue();
      Lua_StrbufAppendTostringOrFlush();
      goto LAB_007fd662;
    }
    iVar6 = -1;
    pcVar8 = local_540;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    Lua_StrbufAddlstring();
LAB_007fd662:
    bVar2 = *pbVar3;
    param_1 = local_8;
  } while( true );
}

