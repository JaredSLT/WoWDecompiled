
undefined4 Player_FormatMsg1c8IfByte0(undefined4 param_1,undefined4 param_2)

{
  TheByteReader((int)&param_2 + 3);
  if (param_2._3_1_ == '\0') {
    Player_C_FormatIndexedMessage(0x1c8);
  }
  return 1;
}

