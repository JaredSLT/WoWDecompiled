
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mailbox_ClearItems(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = DAT_00b6ee2c;
  uVar3 = 0;
  if (DAT_00b6ee2c != 0) {
    do {
      iVar1 = *(int *)(DAT_00b6ee30 + uVar3 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  StationeryInfo_FreeArray();
  uVar2 = DAT_00b6ef50;
  uVar3 = 0;
  _DAT_00b6ee28 = 0;
  DAT_00b6ee2c = 0;
  DAT_00b6ee30 = 0;
  if (DAT_00b6ef50 != 0) {
    do {
      iVar1 = *(int *)(DAT_00b6ef54 + uVar3 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if (DAT_00b6ef54 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b6ef54,s__PAUMailboxItemInfo___008461dc,0xfffffffe,0);
  }
  DAT_00b6ef4c = 0;
  DAT_00b6ef50 = 0;
  DAT_00b6ef54 = 0;
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  return;
}

