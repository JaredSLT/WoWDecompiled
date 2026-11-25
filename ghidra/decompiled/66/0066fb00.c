
void ClientShutdown_FreeSWModelFadeout(void)

{
  int iVar1;
  uint uVar2;
  
  CMapLight_DrainC7b2dcToFreelist();
  while (((uVar2 = DAT_00c6318c, (DAT_00c6318c & 1) == 0 && (DAT_00c6318c != 0)) &&
         (DAT_00c6318c != 0))) {
    SWModelFadeout_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar2,s___AUSWModelFadeout___00867a8c,0xfffffffe,0);
  }
  RetOnly_354();
  CMap_Shutdown();
  CWFrustum_FreeAll();
  if (DAT_00c6319c != 0) {
    CGxDevice_VtableBcIfPtr();
  }
  iVar1 = DAT_00ca03e4;
  DAT_00c6319c = 0;
  if (DAT_00ca03e4 != 0) {
    BspCache_ZeroThenRelease400();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  iVar1 = DAT_00c63180;
  DAT_00ca03e4 = 0;
  if (DAT_00c63180 != 0) {
    ReleaseDelete_IfPlusFa10();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  iVar1 = DAT_00c6326c;
  if (DAT_00c6326c != 0) {
    Weather_Shutdown();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  if (DAT_00c7b298 != 0) {
    M2Scene_Release();
    DAT_00c7b298 = 0;
  }
  return;
}

