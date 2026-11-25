
void __fastcall ObjectAlloc_ReleaseFullChunkLocked(undefined4 param_1,undefined4 param_2)

{
  Import_EnterCriticalSection();
  ObjectAlloc_ReleaseFullChunk(param_2);
  Import_LeaveCriticalSection_3();
  return;
}

