
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GxDevice_PushScaleDrawStreamsIf2c(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_8;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    thunk_thunk_GxMatrixRecord_PushCopySlot();
    thunk_thunk_GxMatrixRecord_WriteIdentityIfClear();
    thunk_GxMatrixRecord_ScaleBasisByVec();
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    if (((byte)DAT_00ce99f8 & 1) == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x80);
      puVar1 = *(uint **)(param_1 + 0x8c);
      uVar2 = 4;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x80);
      uVar2 = 0;
      puVar1 = &local_8;
      local_8 = ((uint)(_DAT_00ce99d0 * _DAT_007ffe58 + _DAT_008029cc) >> 0xe) << 0x18 | 0xffffff;
    }
    CGxDevice_CopyFiveStreamsThenLoadDecl(0xc,0,0,puVar1,uVar2,uVar3,8,0,0);
    CGxDevice_ResizeThenDefaultWHStore27ec();
    thunk_CEffect_FillCch65_Forward3();
    thunk_CGxDevice_PopStateIdStack18();
    thunk_thunk_GxMatrixRecord_PopIndex();
  }
  return;
}

