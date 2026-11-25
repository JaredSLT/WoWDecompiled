
void InitThenAtexit_SSync_CreateAutoResetEvent(void)

{
  SSync_CreateAutoResetEvent();
  AtexitMap_After_SSync_CreateAutoResetEvent();
  return;
}

