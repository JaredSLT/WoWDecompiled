
void __fastcall Vfunc0_ThenReleaseFullChunk(undefined4 *param_1)

{
  (**(code **)*param_1)(0);
  ObjectAlloc_ReleaseFullChunkLocked();
  return;
}

