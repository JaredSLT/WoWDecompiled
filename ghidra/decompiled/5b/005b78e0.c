
void __fastcall WDataStore_Free(undefined4 param_1,uint param_2)

{
  if (param_2 < 0x301) {
    ObjectAlloc_ReleaseFullChunkLocked();
    return;
  }
  if (param_2 < 0x4001) {
    ObjectAlloc_ReleaseFullChunkLocked();
    return;
  }
  SMem3_FreeLockedAlways1(param_1,s_E__build_buildWoW_WoW_Source_Wow_0085e210,0xb0,0);
  return;
}

