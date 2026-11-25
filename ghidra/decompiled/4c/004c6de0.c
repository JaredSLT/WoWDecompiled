
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void InvAlertStatus_FreeArray(void)

{
  undefined8 uVar1;
  
  uVar1 = TheActivePlayerGetter();
  InvAlert_DropFieldCallbacks(uVar1);
  if (DAT_00b71f60 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b71f60,s___AW4INV_ALERT_STATUS___0084880c,0xfffffffe,0);
  }
  _DAT_00b71f58 = 0;
  DAT_00b71f5c = 0;
  DAT_00b71f60 = 0;
  return;
}

