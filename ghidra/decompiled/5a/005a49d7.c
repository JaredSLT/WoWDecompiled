
/* WARNING: This function may have set the stack pointer */

uint __fastcall ByteCount_ViaMapIndex4_8_20_10(char param_1)

{
  char *pcVar1;
  undefined4 in_EAX;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  uint uVar4;
  undefined8 uVar5;
  
  uVar2 = uRamc2005a61;
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + param_1 * '\x03' + -9) +
                   -0x6f6f6f70);
  *pcVar1 = *pcVar1 + (char)uRamc2005a61;
  uRamc2005a61 = unaff_EBP;
  uVar2 = uVar2 >> (param_1 - 7U & 0x1f);
  uRamc2005a5d = unaff_ESI;
  uVar4 = 1;
  if (uVar2 != 0) {
    uVar4 = uVar2;
  }
  uVar2 = uRamc2005a69 >> (param_1 - 7U & 0x1f);
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  if (((iRamc2005a6d == 0) || (iRamc2005a6d == 1)) || (iRamc2005a6d == 7)) {
    if (uVar4 < 5) {
      uVar4 = 4;
    }
    if (uVar2 < 5) {
      uVar2 = 4;
    }
  }
  if (iRamc2005a6d == 9) {
    uVar3 = uVar4 * uVar2 >> 2;
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    return uVar3 + uVar4 * uVar2 * 2;
  }
  uRamc2005a59 = 0x5a4a6e;
  uVar5 = MapIndexToByteCount4_8_20_10();
  return (int)uVar5 * uVar4 * (int)((ulonglong)uVar5 >> 0x20) >> 3;
}

