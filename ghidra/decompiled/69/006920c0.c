
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CMap_Shutdown(void)

{
  uint uVar1;
  
  if (DAT_00c9e380 != 0) {
    CMap_Release4000SlotsAndSky();
  }
  WaterRadWave_Shutdown();
  CMapObj_FreeNodesGroupAndEightShaders();
  thunk_CChunkLiquid_FreeNodesReleaseBufsSetFlag();
  CMapChunk_DrainCountsThenFreeVtxIdx();
  RetOnly_388();
  CDetailDoodad_ReleaseFreeVtxClearGxPtr();
  Ca061c_Unlink240ReleaseCa057c();
  while (((uVar1 = DAT_00ca7d8c, (DAT_00ca7d8c & 1) == 0 && (DAT_00ca7d8c != 0)) &&
         (DAT_00ca7d8c != 0))) {
    CMap_Shutdown_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar1,s___AUCChunkLayer___0086a55c,0xfffffffe,0);
  }
  CGxDevice_ReleaseShaderIfLive();
  DAT_00c962f0 = 0;
  CGxDevice_ReleaseShaderIfLive();
  DAT_00c89f4c = 0;
  CGxDevice_ReleaseShaderIfLive();
  _DAT_00c89ee0 = 0;
  CGxDevice_ReleaseShaderIfLive();
  _DAT_00c962ec = 0;
  uVar1 = 0;
  do {
    CGxDevice_ReleaseShaderIfLive();
    CGxDevice_ReleaseShaderIfLive();
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x10);
  CGxDevice_FreeNodeIfNotPoolResize();
  CGxDevice_ReleaseIfArgNonNull();
  FVBBList_FreeBlocks();
  if (DAT_00ca7e04 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca7e04,s_delete_0082e1f8,0xffffffff,0);
  }
  if (DAT_00ca7e08 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca7e08,s_delete_0082e1f8,0xffffffff,0);
  }
  if (DAT_00ca7e0c != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca7e0c,s_delete_0082e1f8,0xffffffff,0);
  }
  if (DAT_00ca7e10 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca7e10,s_delete_0082e1f8,0xffffffff,0);
  }
  if (DAT_00ca7e14 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca7e14,s_delete_0082e1f8,0xffffffff,0);
  }
  if (DAT_00ca7e18 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca7e18,s_delete_0082e1f8,0xffffffff,0);
  }
  if (DAT_00ca7e1c != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca7e1c,s_delete_0082e1f8,0xffffffff,0);
  }
  if (DAT_00ca7e20 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca7e20,s_delete_0082e1f8,0xffffffff,0);
  }
  if (DAT_00ca7e24 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca7e24,s_delete_0082e1f8,0xffffffff,0);
  }
  if (DAT_00ca7e28 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca7e28,s_delete_0082e1f8,0xffffffff,0);
  }
  if (DAT_00ca7e2c != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca7e2c,s_delete_0082e1f8,0xffffffff,0);
  }
  if (DAT_00ca7e30 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca7e30,s_delete_0082e1f8,0xffffffff,0);
  }
  if (DAT_00ca7e34 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ca7e34,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

