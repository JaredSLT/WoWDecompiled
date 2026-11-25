
void CharComponent_ReleaseModelThenChunk(void)

{
  CharComponent_ReleaseModelAndCaches();
  ObjectAlloc_ReleaseFullChunkLocked();
  return;
}

