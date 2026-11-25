
void __fastcall FmodSound_StopFreelistIfNonzero(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FmodSound_StopAndUnlinkFiveLists();
    Freelist_PushNodeDecLive(iVar1,0,0);
  }
  *param_1 = 0;
  return;
}

