
/* re-draw.md: introduced as the function */

void __thiscall TerrainGrid_UploadPosOrCaf160_StoreBc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_c;
  int *local_8;
  
  uVar3 = 0;
  uVar4 = *(int *)(param_1 + 0xb8) << ((byte)DAT_0086c2f4 & 0x1f);
  local_c = 0;
  if (((byte)DAT_00c7b2a4 & 4) != 0) {
    local_8 = (int *)(param_1 + 0xc4);
    do {
      if ((*local_8 != 0) && (uVar1 = *(uint *)(*local_8 + 0xb8), *(uint *)(param_1 + 0xb8) < uVar1)
         ) {
        uVar4 = uVar4 | uVar1 << ((byte)*(undefined4 *)((int)&DAT_0086c2e4 + uVar3) & 0x1f);
        local_c = local_c | uVar1 << ((byte)*(undefined4 *)((int)&DAT_0086c2f8 + uVar3) & 0x1f);
      }
      local_8 = local_8 + 1;
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x10);
  }
  if (*(int *)(param_1 + 0x14c) == 0) {
LAB_006bebe5:
    CGxBuf_PopTwoOrResizeCa82f8();
  }
  else {
    ReturnDwordAtField8();
    iVar2 = ReturnDwordAtField0c();
    if (iVar2 == 2) goto LAB_006bebe5;
  }
  if (uVar4 != *(uint *)(param_1 + 0xbc)) {
    ClearByteAtField1C();
    ClearByteAtField1C();
    *(uint *)(param_1 + 0xbc) = uVar4;
  }
  iVar2 = CM2Shared_BothBytes1c1d();
  if (iVar2 != 0) {
    iVar2 = CM2Shared_BothBytes1c1d();
    if (iVar2 != 0) goto LAB_006beca3;
  }
  if (((*(uint *)(param_1 + 0xbc) & DAT_0086c2e0) == 0) &&
     (*(short *)(*(int *)(param_1 + 0xf08) + 0x3c) == 0)) {
    GxBatch86c290_UploadIndexedPosPairs(*(undefined4 *)(param_1 + 0x14c));
    GxBatch86c2b0_DrawCountShift1(*(undefined4 *)(param_1 + 0x150));
  }
  else {
    DAT_00cac3ac = &DAT_00caf160;
    GxIndex_RecurseWriteShorts_cac3ac(local_c,*(undefined2 *)(*(int *)(param_1 + 0xf08) + 0x3c),4,4);
    GxBatch_Upload145PosPairs170(*(undefined4 *)(param_1 + 0x14c));
    GxIndex_UploadSpanCaf160_StoreMinMax(*(undefined4 *)(param_1 + 0x150));
  }
LAB_006beca3:
  if (param_2 != 0) {
    CGxDevice_LoadDeclRow10();
    thunk_CGxDevice_StorePtr27ecIfDirty();
    if (((*(uint *)(param_1 + 0xbc) & DAT_0086c2e0) == 0) &&
       (*(short *)(*(int *)(param_1 + 0xf08) + 0x3c) == 0)) {
      TerrainShader_ApplyMatsAndRenderState(&DAT_00ca8308 + *(int *)(param_1 + 0xb8) * 8);
      return;
    }
    TerrainShader_ApplyMatsAndRenderState(param_1 + 0x154);
  }
  return;
}

