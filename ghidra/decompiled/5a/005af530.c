
void __thiscall FriendList_ReadIgnoreGuidList(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar3 = (undefined4 *)(param_1 + 0x650);
  for (iVar2 = 0x32; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  TheByteReader((int)&param_2 + 3);
  iVar2 = 0;
  if (param_2._3_1_ != 0) {
    do {
      TheEightByteReader(&local_c);
      FriendList_AddIgnoreGuidAndQuery(local_c,local_8,0);
      iVar1 = NameCache_GetOrQuery(local_c,local_8,&local_c,FriendList_OnDelIgnoreResult,0x1d1,0);
      if (iVar1 == 0) {
        *(int *)(param_1 + 0x718) = *(int *)(param_1 + 0x718) + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)param_2._3_1_);
  }
  if (*(int *)(param_1 + 0x718) == 0) {
    FriendList_QsortIgnore19SignalUpdate();
  }
  return;
}

