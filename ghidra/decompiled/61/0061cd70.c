
void __fastcall CMissile_FreeMissReason(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = M2Model_GetField1cc();
    if (iVar1 != 0) {
      M2SceneNode_UnlinkAndRelease();
    }
    M2Model_Release();
    *param_1 = 0;
  }
  if (param_1[0x1f] != 0) {
    CMapLight_UnlinkBothListsThenRelease();
    param_1[0x1f] = 0;
  }
  CMissile_UnlinkAt80();
  if (param_1[0x11] != 0) {
    FmodSound_FadeFlagOrStopFreelist(0x3e19999a);
    param_1[0x11] = 0;
  }
  param_1[0x16] = 0;
  param_1[0x1a] = 0;
  if (param_1[0x1b] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x1b],s___AW4MISS_REASON___00860fbc,0xfffffffe,0);
  }
  if (param_1[0x17] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x17],s___K_0085007c,0xfffffffe,0);
  }
  return;
}

