
void __fastcall EffectObj_ReleaseModelLightSoundBolt(int *param_1)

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
  if (param_1[1] != 0) {
    CEffect_StoreTriple1b8(0,0,1);
    M2Model_Release();
  }
  CEffect_UnlinkAt88();
  if (param_1[0x20] != 0) {
    CMapLight_UnlinkBothListsThenRelease();
  }
  if (param_1[10] != 0) {
    FmodSound_FadeFlagOrStopFreelist(0x3e19999a);
    param_1[10] = 0;
  }
  Lightning_DecRefThreeSlotsAt30();
  return;
}

