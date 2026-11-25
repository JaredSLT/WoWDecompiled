
void Crt_CacheTzThenLoctimeNow(undefined4 *param_1)

{
  DWORD DVar1;
  undefined4 uVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_00cf07a8._2_2_) {
    if (local_24.wHour == (WORD)DAT_00cf07a8) {
      if (local_24.wDay == DAT_00cf07a4._2_2_) {
        if (local_24.wMonth == DAT_00cf07a0._2_2_) {
          if (local_24.wYear == (WORD)DAT_00cf07a0) goto LAB_0073f0f3;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_00cf0798 = 0xffffffff;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_00cf0798 = 1;
  }
  else {
    DAT_00cf0798 = 0;
  }
  DAT_00cf07a0._0_2_ = local_24.wYear;
  DAT_00cf07a0._2_2_ = local_24.wMonth;
  DAT_00cf07a4._0_2_ = local_24.wDayOfWeek;
  DAT_00cf07a4._2_2_ = local_24.wDay;
  DAT_00cf07a8._0_2_ = local_24.wHour;
  DAT_00cf07a8._2_2_ = local_24.wMinute;
  DAT_00cf07ac._0_2_ = local_24.wSecond;
  DAT_00cf07ac._2_2_ = local_24.wMilliseconds;
LAB_0073f0f3:
  uVar2 = Crt_Loctotime_CalendarToTime(local_14.wYear,local_14.wMonth,local_14.wDay,local_14.wHour,local_14.wMinute,
                       local_14.wSecond,DAT_00cf0798);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uVar2;
  }
  return;
}

