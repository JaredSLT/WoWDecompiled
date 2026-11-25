
void CMissile_FreeReasonAndReleaseChunk(void)

{
  CMissile_FreeMissReason();
  ObjectAlloc_ReleaseFullChunkLocked();
  return;
}

