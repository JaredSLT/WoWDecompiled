
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall LookupFloatKeysPack4Bytes(undefined4 param_1,uint *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  char *pcVar4;
  uint uVar5;
  float10 fVar6;
  
  pcVar4 = (char *)StrCmpStride8ReturnValue(&DAT_0087159c);
  if ((((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) &&
      ((fVar6 = (float10)SStr_ParseFloat10(pcVar4), (float10)_DAT_007ff9d8 <= fVar6 ||
       (fVar6 = (float10)SStr_ParseFloat10(pcVar4), (float10)DAT_007ffd74 < fVar6)))) &&
     (fVar6 = (float10)SStr_ParseFloat10(pcVar4), fVar6 < (float10)_DAT_007ff9d8)) {
    SStr_ParseFloat10(pcVar4);
  }
  pcVar4 = (char *)StrCmpStride8ReturnValue(&DAT_00871598);
  if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) &&
     (((fVar6 = (float10)SStr_ParseFloat10(pcVar4), (float10)_DAT_007ff9d8 <= fVar6 ||
       (fVar6 = (float10)SStr_ParseFloat10(pcVar4), (float10)DAT_007ffd74 < fVar6)) &&
      (fVar6 = (float10)SStr_ParseFloat10(pcVar4), fVar6 < (float10)_DAT_007ff9d8)))) {
    SStr_ParseFloat10(pcVar4);
  }
  pcVar4 = (char *)StrCmpStride8ReturnValue(&DAT_00871594);
  if ((((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) &&
      ((fVar6 = (float10)SStr_ParseFloat10(pcVar4), (float10)_DAT_007ff9d8 <= fVar6 ||
       (fVar6 = (float10)SStr_ParseFloat10(pcVar4), (float10)DAT_007ffd74 < fVar6)))) &&
     (fVar6 = (float10)SStr_ParseFloat10(pcVar4), fVar6 < (float10)_DAT_007ff9d8)) {
    SStr_ParseFloat10(pcVar4);
  }
  pcVar4 = (char *)StrCmpStride8ReturnValue(&DAT_00871590);
  if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) &&
     (((fVar6 = (float10)SStr_ParseFloat10(pcVar4), (float10)_DAT_007ff9d8 <= fVar6 ||
       (fVar6 = (float10)SStr_ParseFloat10(pcVar4), (float10)DAT_007ffd74 < fVar6)) &&
      (fVar6 = (float10)SStr_ParseFloat10(pcVar4), fVar6 < (float10)_DAT_007ff9d8)))) {
    SStr_ParseFloat10(pcVar4);
  }
  uVar1 = TheTruncateItCalls();
  uVar2 = TheTruncateItCalls();
  uVar5 = TheTruncateItCalls();
  bVar3 = TheTruncateItCalls();
  *param_2 = ((uint)CONCAT11(uVar1,uVar2) << 8 | uVar5 & 0xff) << 8 | (uint)bVar3;
  return 1;
}

