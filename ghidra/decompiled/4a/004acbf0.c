
void SendMailItems_DecCountRefresh(void)

{
  DAT_00b6efbc = DAT_00b6efbc + -1;
  if (DAT_00b6efbc == 0) {
    Player_C_RefreshSendMailItems();
  }
  return;
}

