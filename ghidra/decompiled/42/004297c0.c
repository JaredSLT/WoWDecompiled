
int Login_TimezoneBias(void)

{
  DWORD DVar1;
  _TIME_ZONE_INFORMATION local_b0;
  
  DVar1 = GetTimeZoneInformation(&local_b0);
  if (DVar1 != 0xffffffff) {
    return -local_b0.Bias;
  }
  return 0;
}

