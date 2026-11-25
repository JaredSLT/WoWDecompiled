
undefined4 FmodSound_StopThenAllocTexReg(void)

{
  FmodSound_StopFreelistIfNonzero();
  OverlayB71770_AllocTexRegisterInput(DAT_00804550);
  return 1;
}

