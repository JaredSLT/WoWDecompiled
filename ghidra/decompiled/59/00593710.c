
void __thiscall EGxRenderState_RecordDwordAndSlot8(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(*(int *)(param_1 + 0x2824) + param_2 * 0x18);
  if (*piVar1 != param_3) {
    do {
      EGxRenderState_RecordIndexIfNew(param_2);
      *piVar1 = param_3;
      if (param_2 != 7) {
        return;
      }
      param_3 = Table85ad20_ReturnIndexedDword(param_3);
      piVar1 = (int *)(*(int *)(param_1 + 0x2824) + 0xc0);
      param_2 = 8;
    } while (*piVar1 != param_3);
  }
  return;
}

