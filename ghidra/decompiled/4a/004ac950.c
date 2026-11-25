
void MailboxItemInfo_RttiTeardown(void)

{
  if ((DAT_00b6edfc & 2) == 0) {
    DAT_00b6edfc = DAT_00b6edfc | 2;
    if (DAT_00b6ef54 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b6ef54,s__PAUMailboxItemInfo___008461dc,0xfffffffe,0);
    }
  }
  return;
}

