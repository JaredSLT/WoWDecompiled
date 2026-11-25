
void __fastcall FriendList_DecPendingFriendsQsort(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x640) != 0) &&
     (iVar1 = *(int *)(param_1 + 0x640) + -1, *(int *)(param_1 + 0x640) = iVar1, iVar1 == 0)) {
    FriendList_Qsort32SignalUpdate();
    return;
  }
  return;
}

