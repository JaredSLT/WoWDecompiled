
undefined4 Store_831704_Align16_Under0x781(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 + 0xfU & 0xfffffff0;
  if (uVar1 < 0x781) {
    DAT_00831704 = uVar1;
    return 1;
  }
  return 0;
}

