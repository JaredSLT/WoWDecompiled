
void __fastcall MapObjGroup_ReleaseLoaded(int param_1)

{
  undefined4 uVar1;
  
  if (*(undefined4 **)(param_1 + 0x160) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(param_1 + 0x160);
    WorkList85670_WaitThenRequeue();
    *(undefined4 *)(param_1 + 0x160) = 0;
    SFile_CloseAndFreeFile(uVar1);
  }
  AaBsp_FreeAndReset();
  VBBList_MergeTwoIntoParentArea(*(undefined4 *)(param_1 + 4));
  VBBList_MergeTwoIntoParentArea(*(undefined4 *)(param_1 + 8));
  CMapObjGroup_ReleaseVertArray();
  MapObjGroup_ClearLoadedFields();
  if (*(int *)(param_1 + 0x150) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x150),s__E__build_buildWoW_WoW_Source_Wo_0086b6eb + 1,0x33f,0);
    *(undefined4 *)(param_1 + 0x150) = 0;
  }
  *(undefined1 *)(param_1 + 0x164) = 0;
  return;
}

