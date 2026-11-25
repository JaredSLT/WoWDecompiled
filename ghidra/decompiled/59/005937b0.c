
void __thiscall EGxRenderState_RecordIntIfNew(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(*(int *)(param_1 + 0x2824) + param_2 * 0x18);
  if (*piVar1 != param_3) {
    EGxRenderState_RecordIndexIfNew(param_2);
    *piVar1 = param_3;
  }
  return;
}

