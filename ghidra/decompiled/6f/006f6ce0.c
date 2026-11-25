
void __fastcall lstate_freestack(undefined4 param_1,int param_2)

{
  luaM_realloc_((uint)*(ushort *)(param_2 + 0x2c) * 0x18,0,
               s_E__build_buildWoW_ENGINE_SOURCE__00871840,0x52);
  luaM_realloc_(*(int *)(param_2 + 0x20) << 4,0,s_E__build_buildWoW_ENGINE_SOURCE__00871840,0x53);
  return;
}

