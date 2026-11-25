
void ZoneMusic_ArmDelay3000(void)

{
  int iVar1;
  
  if ((DAT_00b06ccc == 0) && (DAT_00b06cd0 == 0)) {
    FmodSound_StopFreelistIfNonzero();
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    DAT_00836400 = iVar1 + 3000;
  }
  return;
}

