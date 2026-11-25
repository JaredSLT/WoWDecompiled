
void __thiscall EGxRenderState_RecordFloatIfNew(int param_1,int param_2,float param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2824);
  if (*(float *)(iVar1 + param_2 * 0x18) != param_3) {
    EGxRenderState_RecordIndexIfNew(param_2);
    *(float *)(iVar1 + param_2 * 0x18) = param_3;
  }
  return;
}

