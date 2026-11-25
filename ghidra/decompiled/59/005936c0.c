
bool __thiscall CGxDevice_TestBit269c(int param_1,byte param_2)

{
  return (*(uint *)(param_1 + 0x269c) & 1 << (param_2 & 0x1f)) != 0;
}

