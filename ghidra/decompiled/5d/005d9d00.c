
int __thiscall Item_C_SlotDurationMsLeft(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x324 + param_2 * 4) != 0) {
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    iVar1 = *(int *)(param_1 + 0x324 + param_2 * 4);
    if (iVar2 - iVar1 < 0) {
      return iVar1 - iVar2;
    }
  }
  return 0;
}

