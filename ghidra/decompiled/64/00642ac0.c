
bool OptionalInts_LowByteUnequal(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = OptionalInts_EqualLowByte(param_1);
  return cVar1 == '\0';
}

