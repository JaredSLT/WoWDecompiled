
void __thiscall EGxRenderState_StoreVec3IfChanged(int param_1,int param_2,float *param_3)

{
  float *pfVar1;
  
  pfVar1 = (float *)(*(int *)(param_1 + 0x2824) + param_2 * 0x18);
  if (((*(float *)(*(int *)(param_1 + 0x2824) + param_2 * 0x18) != *param_3) ||
      (pfVar1[1] != param_3[1])) || (pfVar1[2] != param_3[2])) {
    EGxRenderState_RecordIndexIfNew(param_2);
    *pfVar1 = *param_3;
    pfVar1[1] = param_3[1];
    pfVar1[2] = param_3[2];
  }
  return;
}

