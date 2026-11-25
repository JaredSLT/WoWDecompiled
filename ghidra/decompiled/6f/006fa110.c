
void __fastcall luaF_freeclosure(undefined4 param_1,int param_2)

{
  if (*(char *)(param_2 + 6) != '\0') {
    luaM_realloc_((*(byte *)(param_2 + 7) + 1) * 0x10,0,s_E__build_buildWoW_ENGINE_SOURCE__00871a7c,
                 0x74);
    return;
  }
  luaM_realloc_((uint)*(byte *)(param_2 + 7) * 4 + 0x24,0,s_E__build_buildWoW_ENGINE_SOURCE__00871a7c
               ,0x74);
  return;
}

