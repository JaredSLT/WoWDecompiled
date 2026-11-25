
void __fastcall Lua_lstrlib_add_s(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    Lua_lua_pushvalue();
    Lua_lstrlib_push_captures(param_4);
    thunk_luaD_call(1);
    iVar1 = Lua_TypeTagIs3Or4();
    if (iVar1 != 0) {
      Lua_StrbufAppendTostringOrFlush();
      return;
    }
    Lua_lua_settop();
  }
  else {
    iVar1 = lua_tostring_Index2adr();
    uVar2 = lua_tostring();
    uVar4 = 0;
    if (uVar2 != 0) {
      do {
        if (*(char *)(uVar4 + iVar1) == '%') {
          uVar4 = uVar4 + 1;
          if (DAT_00831710 < 2) {
            uVar3 = (byte)PTR_DAT_0083171c[(uint)*(byte *)(uVar4 + iVar1) * 2] & 4;
          }
          else {
            uVar3 = Crt_IsCtypeMask(*(undefined1 *)(uVar4 + iVar1),4);
          }
          if (uVar3 == 0) goto LAB_007fd2f6;
          Lua_lstrlib_check_capture();
          Lua_lstrlib_push_onecapture();
          Lua_StrbufAppendTostringOrFlush();
        }
        else {
LAB_007fd2f6:
          if (param_2 + 0x83 <= (int *)*param_2) {
            Lua_StrbufFlushConcatReturnBase();
          }
          *(undefined1 *)*param_2 = *(undefined1 *)(uVar4 + iVar1);
          *param_2 = *param_2 + 1;
        }
        uVar4 = uVar4 + 1;
        if (uVar2 <= uVar4) {
          return;
        }
      } while( true );
    }
  }
  return;
}

