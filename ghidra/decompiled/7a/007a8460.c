
void RegisterAtexit_SoundFileObjectCacheNode(void)

{
  Crt_AtexitMapOnexitResult(SoundFileObjectCacheNode_Destroy_AUSoundFileObjectCacheNo);
  return;
}

