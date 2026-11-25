
int __fastcall Item_C_DurationMsLeft(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 800) != 0) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    if (iVar1 - *(int *)(param_1 + 800) < 0) {
      return *(int *)(param_1 + 800) - iVar1;
    }
  }
  return 0;
}

