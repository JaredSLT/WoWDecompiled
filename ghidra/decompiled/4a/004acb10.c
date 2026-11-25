
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MailInfo_QueryNextMailTime(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = DAT_00b6ee2c;
  uVar3 = 0;
  DAT_00b6ef88 = 0;
  DAT_00b6ef8c = 0;
  DAT_00b6ef90 = 0;
  DAT_00b6ef94 = 0;
  DAT_00b6ef98 = 0;
  DAT_00b6ef9c = 0;
  DAT_00b6efa0 = 0;
  DAT_00b6efa4 = 0;
  DAT_00b6efac = 0;
  DAT_00b6efb0 = 0;
  DAT_00b6efb4 = 0;
  DAT_00b6efb8 = 0;
  DAT_00b6efbc = 0;
  DAT_00b6efc0 = 0;
  DAT_00b6efc4 = 0;
  DAT_00b6efc8 = 0;
  _DAT_00845eac = 0xbf800000;
  if (DAT_00b6ee2c != 0) {
    do {
      local_18 = 0;
      local_14 = 0;
      iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(DAT_00b6ee30 + uVar3 * 4) + 4),&local_18,
                           SendMailItems_DecCountRefresh,0,0);
      if (iVar2 == 0) {
        DAT_00b6efbc = DAT_00b6efbc + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
    if (DAT_00b6efbc != 0) goto LAB_004acbdc;
  }
  Player_C_RefreshSendMailItems();
LAB_004acbdc:
  MailInfo_SendQueryNextMailTime();
  return;
}

