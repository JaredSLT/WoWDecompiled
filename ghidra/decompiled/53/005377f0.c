
bool __fastcall NetClient_ReplaceWorldIfSlot70(int param_1)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_1 + 0x70) != 0;
  if (bVar1) {
    NetClient_ReplaceWorldSocket();
    NetInternal_PushEvent(0x16,0,param_1,0,0);
  }
  return bVar1;
}

