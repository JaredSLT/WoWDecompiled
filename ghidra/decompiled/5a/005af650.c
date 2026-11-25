
void __thiscall FriendList_ClearIgnoreThenQsort(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x650);
  while ((*piVar2 != param_2 || (piVar2[1] != param_3))) {
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 2;
    if (0x18 < uVar1) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x650 + uVar1 * 8) = 0;
  *(undefined4 *)(param_1 + 0x654 + uVar1 * 8) = 0;
  if (*(int *)(param_1 + 0x718) == 0) {
    FriendList_QsortIgnore19SignalUpdate();
  }
  return;
}

