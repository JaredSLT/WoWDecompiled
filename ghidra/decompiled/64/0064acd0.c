
ulonglong SStr_Atoi64(char *param_1)

{
  char cVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined8 uVar6;
  longlong lVar7;
  
  if (param_1 == (char *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  cVar1 = *param_1;
  if (cVar1 == '-') {
    param_1 = param_1 + 1;
  }
  uVar4 = (int)*param_1 - 0x30;
  lVar7 = 0;
  if (uVar4 < 10) {
    pcVar5 = param_1 + 1;
    uVar3 = (int)param_1[1] - 0x30;
    if (uVar3 < 10) {
      do {
        uVar4 = uVar3 + uVar4 * 10;
        pcVar5 = pcVar5 + 1;
        if (0x19999998 < uVar4) {
          thunk_Crt_pow_Core();
          uVar6 = TheTruncateItCalls();
          lVar7 = __allmul(uVar6,lVar7);
          lVar7 = lVar7 + (ulonglong)uVar4;
          uVar4 = 0;
        }
        uVar3 = (int)*pcVar5 - 0x30;
      } while (uVar3 < 10);
      if (lVar7 != 0) {
        thunk_Crt_pow_Core();
        uVar6 = TheTruncateItCalls();
        lVar7 = __allmul(uVar6,lVar7);
        uVar2 = lVar7 + (ulonglong)uVar4;
        goto LAB_0064adc6;
      }
    }
  }
  else {
    uVar4 = 0;
  }
  uVar2 = (ulonglong)uVar4;
LAB_0064adc6:
  if (cVar1 == '-') {
    uVar2 = CONCAT44(-((int)(uVar2 >> 0x20) + (uint)((int)uVar2 != 0)),-(int)uVar2);
  }
  return uVar2;
}

