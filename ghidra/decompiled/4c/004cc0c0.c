
void OutbidItemInfo_StaticDtor(void)

{
  if ((DAT_00b72260 & 1) == 0) {
    DAT_00b72260 = DAT_00b72260 | 1;
    if (DAT_00b72594 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b72594,s__PAUOutbidItemInfo___00849364,0xfffffffe,0);
    }
  }
  return;
}

