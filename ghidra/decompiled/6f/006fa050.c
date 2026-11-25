
void __fastcall luaF_freeproto(undefined4 param_1,int param_2)

{
  luaM_realloc_(*(int *)(param_2 + 0x2c) << 2,0,s_E__build_buildWoW_ENGINE_SOURCE__00871a7c,0x67);
  luaM_realloc_(*(int *)(param_2 + 0x34) << 2,0,s_E__build_buildWoW_ENGINE_SOURCE__00871a7c,0x68);
  luaM_realloc_(*(int *)(param_2 + 0x28) << 4,0,s_E__build_buildWoW_ENGINE_SOURCE__00871a7c,0x69);
  luaM_realloc_(*(int *)(param_2 + 0x30) << 2,0,s_E__build_buildWoW_ENGINE_SOURCE__00871a7c,0x6a);
  luaM_realloc_(*(int *)(param_2 + 0x38) * 0xc,0,s_E__build_buildWoW_ENGINE_SOURCE__00871a7c,0x6b);
  luaM_realloc_(*(int *)(param_2 + 0x24) << 2,0,s_E__build_buildWoW_ENGINE_SOURCE__00871a7c,0x6c);
  luaM_realloc_(0x48,0,s_E__build_buildWoW_ENGINE_SOURCE__00871a7c,0x6d);
  return;
}

