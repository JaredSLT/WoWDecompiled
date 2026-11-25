
void MailInfo_EndInteractCancelItemStats(void)

{
  uint uVar1;
  uint uVar2;
  
  MailInfo_ClearLockAndEndInteract();
  uVar1 = DAT_00b6ee2c;
  uVar2 = 0;
  if (DAT_00b6ee2c != 0) {
    do {
      ItemStats_CancelCallback(*(undefined4 *)(*(int *)(DAT_00b6ee30 + uVar2 * 4) + 4),SendMailItems_DecCountRefresh,0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return;
}

