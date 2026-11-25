
undefined4 __fastcall Lua_lauxlib_loadfile(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined **local_20c [129];
  int local_8;
  
  local_8 = Lua_lua_gettop();
  local_8 = local_8 + 1;
  if (param_2 == 0) {
    lua_pushstring(6);
    local_20c[0] = &PTR_DAT_00875f38;
  }
  else {
    lua_pushfstring(param_1,&DAT_008716e0,param_2);
    local_20c[0] = (undefined **)Crt_LockedFileTransfer_Count40(param_2,&DAT_0087159c);
    if (local_20c[0] == (undefined **)0x0) {
      uVar2 = Lua_lauxlib_LoadfileReadError();
      return uVar2;
    }
  }
  uVar2 = thunk_Crt_fgetc(local_20c[0],local_20c[0]);
  iVar3 = Crt_ungetc(uVar2);
  if (DAT_00831710 < 2) {
    uVar4 = (byte)PTR_DAT_0083171c[iVar3 * 2] & 8;
  }
  else {
    uVar4 = Crt_IsCtypeMask(iVar3,8);
  }
  if (uVar4 == 0) {
    if (DAT_00831710 < 2) {
      uVar4 = *(ushort *)(PTR_DAT_0083171c + iVar3 * 2) & 0x157;
    }
    else {
      uVar4 = Crt_IsCtypeMask(iVar3,0x157);
    }
    if ((uVar4 == 0) && (local_20c[0] != &PTR_DAT_00875f38)) {
      Crt_fclose(local_20c[0]);
      local_20c[0] = (undefined **)Crt_LockedFileTransfer_Count40(param_2,&DAT_0085f398);
      if (local_20c[0] == (undefined **)0x0) {
        uVar2 = Lua_lauxlib_LoadfileReadError();
        return uVar2;
      }
    }
  }
  uVar2 = lua_tostring_Index2adr();
  uVar2 = Lua_LookaheadThenProtectedParser(local_20c,uVar2);
  puVar1 = local_20c[0][3];
  if (local_20c[0] != &PTR_DAT_00875f38) {
    Crt_fclose(local_20c[0]);
  }
  if (((uint)puVar1 & 0x20) != 0) {
    Lua_lua_settop();
    uVar2 = Lua_lauxlib_LoadfileReadError();
    return uVar2;
  }
  lua_remove();
  return uVar2;
}

