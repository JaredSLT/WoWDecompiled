
void __fastcall luaH_free(undefined4 param_1,int param_2)

{
  if (*(byte *)(param_2 + 7) != 0) {
    luaM_realloc_((1 << (*(byte *)(param_2 + 7) & 0x1f)) * 0x28,0,
                 s_E__build_buildWoW_ENGINE_SOURCE__00871ac4,0x160);
  }
  luaM_realloc_(*(int *)(param_2 + 0x1c) << 4,0,s_E__build_buildWoW_ENGINE_SOURCE__00871ac4,0x161);
  luaM_realloc_(0x20,0,s_E__build_buildWoW_ENGINE_SOURCE__00871ac4,0x162);
  return;
}

