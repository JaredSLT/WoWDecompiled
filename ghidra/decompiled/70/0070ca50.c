
void __thiscall CM2_BindThenTranslateWorld9c(int param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float local_44 [4];
  float local_34;
  float local_30;
  float local_2c;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  
  CM2_RecordTexOrWriteCombos();
  CM2_SetFlags3328_AndFog3330();
  EGx_BindMaterialIfChanged();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  pfVar2 = (float *)(*(int *)(param_1 + 0x40) + 0x9c);
  pfVar3 = local_44;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  local_14 = local_44[0] * *param_2 + local_34 * param_2[1] + local_24 * param_2[2] + local_14;
  local_10 = local_44[1] * *param_2 + local_30 * param_2[1] + local_20 * param_2[2] + local_10;
  local_c = local_44[2] * *param_2 + local_2c * param_2[1] + local_1c * param_2[2] + local_c;
  CGxDevice_ForwardArgAt74();
  thunk_GxMatrixRecord_Copy16IntoDirtySlot();
  thunk_DwordStack18_PushStored8();
  return;
}

