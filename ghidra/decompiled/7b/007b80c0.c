
undefined4 __thiscall CRibbon_DrawStreamsIf18Ne14(int param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float local_44 [16];
  
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x14)) {
    return 0;
  }
  local_44[0] = 1.0;
  local_44[1] = 0.0;
  local_44[2] = 0.0;
  local_44[3] = 0.0;
  local_44[4] = 0.0;
  local_44[5] = 1.0;
  local_44[6] = 0.0;
  local_44[7] = 0.0;
  local_44[8] = 0.0;
  local_44[9] = 0.0;
  local_44[10] = 1.0;
  local_44[0xb] = 0.0;
  local_44[0xc] = 0.0;
  local_44[0xd] = 0.0;
  local_44[0xe] = 0.0;
  local_44[0xf] = 1.0;
  if (param_2 != (float *)0x0) {
    pfVar4 = local_44;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar4 = *param_2;
      param_2 = param_2 + 1;
      pfVar4 = pfVar4 + 1;
    }
  }
  local_44[0xc] = local_44[0xc] - *(float *)(param_1 + 0x2c);
  local_44[0xd] = local_44[0xd] - *(float *)(param_1 + 0x30);
  local_44[0xe] = local_44[0xe] - *(float *)(param_1 + 0x34);
  thunk_GxMatrixRecord_PushThenCopy16();
  CGxDevice_StoreEd2cThenCopyFiveStreams(0x14,0,0,param_1 + 300,0,0,0,*(int *)(param_1 + 0x40) + 0xc,0x14,0,0);
  CGxDevice_StoreEd28Ed30ThenResize(*(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x18) * 4);
  uVar1 = *(uint *)(param_1 + 0x100);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      thunk_DwordStack18_PushStored8();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      Texture_WaitField140OrError57(0);
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      CEffect_FillCch65IfEd2c();
      thunk_CGxDevice_PopStateIdStack18();
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  RetOnly_227();
  RetOnly_226();
  thunk_thunk_GxMatrixRecord_PopIndex();
  return 1;
}

