
void __fastcall FriendList_DecPendingIgnoreQsort(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x718) != 0) &&
     (iVar1 = *(int *)(param_1 + 0x718) + -1, *(int *)(param_1 + 0x718) = iVar1, iVar1 == 0)) {
    FriendList_QsortIgnore19SignalUpdate();
    return;
  }
  return;
}

