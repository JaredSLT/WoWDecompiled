
void GxMesh_EnsurePosColor_DrawIndexed(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x130);
    uVar1 = IndexedTable_DwordOrSErr57(uVar5);
    VBBList_FindFit_SpliceOrSplit((int *)(param_1 + 4),uVar1,uVar5);
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    if (param_2 == 3) {
      uVar5 = *(undefined4 *)(param_1 + 0xd8);
      uVar3 = *(undefined4 *)(param_1 + 0xd4);
      uVar4 = 0;
      uVar1 = 0;
    }
    else {
      if (param_2 != 4) goto LAB_006b4e5a;
      uVar5 = *(undefined4 *)(param_1 + 0xd8);
      uVar1 = *(undefined4 *)(param_1 + 0xf4);
      uVar3 = *(undefined4 *)(param_1 + 0xd4);
      uVar4 = 4;
    }
    CGxDevice_CopyFiveStreamsThenLoadDecl(0xc,uVar3,0xc,uVar1,uVar4,uVar5,8,0,0);
  }
  else {
    *(undefined4 *)(iVar2 + 8) = DAT_00810cc8;
    iVar2 = CM2Shared_BothBytes1c1d();
    if (iVar2 == 0) {
      GxMesh_UploadInterleavedPosColorUv();
    }
    CGxDevice_LoadDeclRow10();
  }
LAB_006b4e5a:
  if (*(int *)(param_1 + 8) == 0) {
    if ((*(int *)(param_1 + 0xcc) == 0) || (DAT_00c96304 == '\0')) {
      uVar5 = *(undefined4 *)(param_1 + 0x128);
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 300);
    }
    VBBList_FindFit_SpliceOrSplit((int *)(param_1 + 8),2,uVar5);
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = DAT_00810cc8;
    iVar2 = CM2Shared_BothBytes1c1d();
    if (iVar2 == 0) {
      GxMesh_DrawIndexedCountShift1();
    }
    thunk_CGxDevice_StorePtr27ecIfDirty();
    return;
  }
  if ((*(int *)(param_1 + 0xcc) != 0) && (DAT_00c96304 != '\0')) {
    CGxDevice_ResizeThenDefaultWHStore27ec();
    return;
  }
  CGxDevice_ResizeThenDefaultWHStore27ec();
  return;
}

