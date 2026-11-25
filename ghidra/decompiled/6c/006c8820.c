
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: The driver */

void TheDriver(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined2 *puVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  int local_18;
  
  thunk_CGxFont_DrawQueuedBatches();
  if (DAT_00ce87f4 != 0) {
    thunk_CGxDevice_CopyMatrixF50();
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
    thunk_DwordStack18_PushStored8();
    CGxuLight_ResetFields();
    uVar7 = 1;
    CGxDevice_ApplyFloatBlock_SlotLe3(0,0,0x3f800000,1);
    do {
      CGxDevice_SetSlot4c_IndexLe3();
      uVar7 = uVar7 + 1;
    } while (uVar7 < 4);
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    CGxDevice_ForwardArgAt74();
    WorldText_BuildScreenOrtho();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    thunk_GxPoolSlot_ResizeStoreDims(4);
    pfVar3 = (float *)CGxDevice_CallVfuncA8();
    local_18 = 4;
    pfVar5 = (float *)&DAT_00ce87c8;
    pfVar6 = (float *)&DAT_00ce87a0;
    pfVar8 = pfVar3 + 3;
    do {
      fVar2 = pfVar5[-1] * _DAT_00806534;
      fVar1 = *pfVar5;
      *pfVar3 = pfVar5[-2] * _DAT_00806534;
      fVar1 = fVar1 * _DAT_00806534;
      pfVar3[1] = fVar2;
      pfVar3[2] = fVar1;
      *pfVar8 = *pfVar6;
      pfVar8[1] = pfVar6[1];
      local_18 = local_18 + -1;
      pfVar3 = pfVar3 + 5;
      pfVar5 = pfVar5 + 3;
      pfVar6 = pfVar6 + 2;
      pfVar8 = pfVar8 + 5;
    } while (local_18 != 0);
    CGxDevice_VtableAcThenSetByte1c();
    CGxDevice_LoadDeclRow10();
    thunk_GxPoolSlot_ResizeStoreDims(6);
    puVar4 = (undefined2 *)CGxDevice_CallVfuncA8();
    *puVar4 = 0;
    puVar4[1] = 1;
    puVar4[2] = 3;
    puVar4[3] = 3;
    puVar4[4] = 1;
    puVar4[5] = 2;
    CGxDevice_VtableAcThenSetByte1c();
    thunk_CGxDevice_StorePtr27ecIfDirty();
    thunk_thunk_GxMatrixRecord_PushCopySlot();
    uVar7 = 0;
    if (DAT_00ce87f4 != 0) {
      iVar9 = 0;
      do {
        EGxRenderState_RecordIntOrErr57((uint)*(byte *)(DAT_00ce87f8 + 0x13 + iVar9) << 0x18 | 0xffffff);
        Texture_WaitField140OrError57(0);
        thunk_EGxRenderState_RecordPtrCallIfNeg();
        Mat44_AddTransformedOffset(DAT_00ce87f8 + iVar9);
        thunk_GxMatrixRecord_Copy16IntoDirtySlot();
        thunk_CEffect_FillCch65_Forward3();
        uVar7 = uVar7 + 1;
        iVar9 = iVar9 + 0x18;
      } while (uVar7 < DAT_00ce87f4);
    }
    DAT_00ce87f4 = 0;
    thunk_thunk_GxMatrixRecord_PopIndex();
    thunk_CGxDevice_PopStateIdStack18();
    CGxDevice_ForwardArgAt74();
    CGxDevice_ForwardArgAt70();
  }
  return;
}

