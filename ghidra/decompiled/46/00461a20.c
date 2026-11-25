
void FmodSound_StopFreelistZero32AtB07bd8(void)

{
  uint uVar1;
  
  thunk_EvtHandler_RemoveForTls();
  uVar1 = 0;
  do {
    FmodSound_StopFreelistIfNonzero();
    *(undefined4 *)((int)&DAT_00b07bd8 + uVar1) = 0;
    uVar1 = uVar1 + 0xe10;
  } while (uVar1 < 0x1c200);
  return;
}

