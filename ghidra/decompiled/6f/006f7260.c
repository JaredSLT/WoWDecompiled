
void __fastcall lgc_freeobj(undefined4 param_1,int param_2)

{
  switch(*(undefined1 *)(param_2 + 4)) {
  case 4:
    luaM_realloc_(*(int *)(param_2 + 0xc) + 0x11,0,s_E__build_buildWoW_ENGINE_SOURCE__00871874,0x161)
    ;
    return;
  case 5:
    luaH_free();
    return;
  case 6:
    luaF_freeclosure();
    return;
  case 7:
    luaM_realloc_(*(int *)(param_2 + 0xc) + 0x10,0,s_E__build_buildWoW_ENGINE_SOURCE__00871874,0x165)
    ;
    break;
  case 8:
    Lua_lstate_FreeThread();
    return;
  case 9:
    luaF_freeproto();
    return;
  case 10:
    luaM_realloc_(0x20,0,s_E__build_buildWoW_ENGINE_SOURCE__00871874,0x159);
    return;
  }
  return;
}

