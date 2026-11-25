
void AISOUNDDESC_ShutdownFree(void)

{
  int iVar1;
  
  thunk_EvtHandler_RemoveForTls();
  iVar1 = thunk_thunk_FindNode3c_c53f24_c53f30();
  if (iVar1 == 0) {
    FmodSound_ClearB06cc0StopThrice();
    FmodSound_NegateFadeStopClearB2326c();
    FmodSound_ClearB06d20ThenStopFreelist();
    FmodSound_StopFreelistZero32AtB07bd8();
    FmodSound_StopFreelistThenClearB06dcc();
    TEXTEMOTELOOKUP_FreeBoth();
    for (iVar1 = DAT_00b05f34; iVar1 != 0; iVar1 = iVar1 + -1) {
      FmodSound_StopFreelistIfNonzero();
    }
    if (DAT_00b05f38 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b05f38,s___AUAISOUNDDESC___00835af0,0xfffffffe,0);
    }
    DAT_00b05f30 = 0;
    DAT_00b05f34 = 0;
    DAT_00b05f38 = 0;
    DAT_00b05fc0 = 0;
  }
  return;
}

