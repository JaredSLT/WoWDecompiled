
void INV_ALERT_STATUS_StaticDtor(void)

{
  if ((DAT_00b71f20 & 1) == 0) {
    DAT_00b71f20 = DAT_00b71f20 | 1;
    if (DAT_00b71f60 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b71f60,s___AW4INV_ALERT_STATUS___0084880c,0xfffffffe,0);
    }
  }
  return;
}

