
void __thiscall Item_C_SetSlotDurationMs(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (0 < param_3) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    *(int *)(param_1 + 0x324 + param_2 * 4) = iVar1 + param_3 * 1000;
    return;
  }
  *(undefined4 *)(param_1 + 0x324 + param_2 * 4) = 0;
  return;
}

