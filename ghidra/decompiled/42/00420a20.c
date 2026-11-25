
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EvtThread_InitSentinelSelfLink(void)

{
  _DAT_00883ee4 = 0;
  DAT_00883ee8 = &DAT_00883ee8;
  DAT_00883eec = 0x883ee9;
  return;
}

