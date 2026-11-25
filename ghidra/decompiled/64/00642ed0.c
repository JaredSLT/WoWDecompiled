
undefined4 __fastcall TheByteReader_OrShiftedBytes(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 local_6;
  byte local_5;
  
  bVar1 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  TheByteReader(&local_5);
  uVar2 = 0;
  do {
    if (((byte)(1 << (bVar1 & 0x1f)) & local_5) != 0) {
      TheByteReader(&local_6);
      uVar3 = __allshl();
      *param_2 = *param_2 | (uint)uVar3;
      param_2[1] = param_2[1] | (uint)((ulonglong)uVar3 >> 0x20);
    }
    uVar2 = uVar2 + 8;
    bVar1 = bVar1 + 1;
  } while (uVar2 < 0x40);
  return param_1;
}

