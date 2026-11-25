
void FriendList_Shutdown(void)

{
  int iVar1;
  
  if (DAT_00c28168 != 0) {
    ClientServices_ClearConnIndexedSlots();
    ClientServices_ClearConnIndexedSlots();
    ClientServices_ClearConnIndexedSlots();
    ClientServices_ClearConnIndexedSlots();
    ClientServices_ClearConnIndexedSlots();
    ClientServices_ClearConnIndexedSlots();
    CONSOLECOMMAND_UnlinkFreeByName();
    iVar1 = DAT_00c28168;
    if (DAT_00c28168 != 0) {
      FriendList_FreeNameStrings();
      SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    }
    DAT_00c28168 = 0;
  }
  return;
}

