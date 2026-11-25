
/* WDL far-tile draw. Uploads both height grids, then the four-triangle fan. */

void __fastcall TerrainGrid_RecordDayNightUpload16x16(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = WorldFrame_FillDayNight_Ptr();
  thunk_DwordStack18_PushStored8();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordFloatOrErr57(0);
  EGxRenderState_RecordFloatOrErr57(0x3f800000);
  EGxRenderState_RecordIntOrErr57(*(undefined4 *)(iVar2 + 0x70));
  EGxRenderState_RecordDwordSlot8OrErr57();
  piVar1 = (int *)(param_1 + 0x8c8);
  if (*(int *)(param_1 + 0x8c8) == 0) {
    NodeSpan_PushMinOrRelink18(piVar1);
  }
  if (*piVar1 == 0) {
    thunk_GxPoolSlot_ResizeStoreDims(0x221);
    TerrainGrid_Upload17Then16Float4();
  }
  else {
    iVar2 = CM2Shared_BothBytes1c1d();
    if (iVar2 == 0) {
      TerrainGrid_Upload17Then16Float4();
    }
    *(undefined4 *)(*piVar1 + 8) = DAT_00ca8014;
  }
  CGxDevice_LoadDeclRow10();
  iVar2 = CM2Shared_BothBytes1c1d();
  if (iVar2 == 0) {
    TerrainGrid_Upload16x16IndexTris();
  }
  thunk_CGxDevice_StorePtr27ecIfDirty();
  thunk_CEffect_FillCch65_Forward3();
  thunk_CGxDevice_PopStateIdStack18();
  return;
}

