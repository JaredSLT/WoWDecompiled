
void __fastcall CSimpleRenderBatch_FlushStride1c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    local_8 = -1;
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    if (iVar2 != 0) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x10) + iVar5);
        iVar4 = *(int *)(param_1 + 0x10) + iVar5;
        if (iVar1 != local_8) {
          thunk_EGxRenderState_RecordPtrCallIfNeg();
          local_8 = iVar1;
        }
        if (((*(int *)(iVar4 + 0x10) != 0) && (*(int *)(iVar4 + 0xc) < 2)) ||
           (*(int *)(iVar4 + 0xc) != 0xb)) {
          EGxRenderState_RecordDwordSlot8OrErr57();
        }
        thunk_EGxRenderState_RecordPtrCallIfNeg();
        CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,&DAT_00cf4cf4,0,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14)
                     ,0,0,*(undefined4 *)(iVar4 + 8),8,0,0);
        CGxDevice_ResizeAndFillCchIfEd2c(&DAT_00878cdc);
        RetOnly_226();
        iVar5 = iVar5 + 0x1c;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    thunk_CGxDevice_PopStateIdStack18();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    thunk_CGxFont_DrawQueuedBatches();
  }
  uVar3 = *(uint *)(param_1 + 0x24);
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 4)) {
    (**(code **)(uVar3 + 8))();
  }
  return;
}

