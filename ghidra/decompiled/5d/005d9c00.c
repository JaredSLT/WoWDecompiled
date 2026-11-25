
void __thiscall Item_C_SetDurationMs(int param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_2) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    *(int *)(param_1 + 800) = iVar1 + param_2 * 1000;
    return;
  }
  *(undefined4 *)(param_1 + 800) = 0;
  return;
}

