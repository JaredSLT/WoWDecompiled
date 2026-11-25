
void __thiscall CasPop_TakeHeadStoreFields(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = CasPop_HeadToLinkOffset(param_1 + 0x10,0);
  if (iVar1 != 0) {
    SSync_LockedInc();
    *param_2 = *(undefined4 *)(iVar1 + 4);
    *param_3 = *(undefined4 *)(iVar1 + 8);
    InterlockedList_PushNode(param_1 + 0x14,iVar1,0);
    return;
  }
  *param_2 = 0;
  *param_3 = 0;
  return;
}

