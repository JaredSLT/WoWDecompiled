
int __fastcall Return6b46bOr8000By4d8And846c(uint param_1)

{
  if (param_1 < 0x4d8) {
    return 0x6b;
  }
  return (-(uint)(param_1 < 0x846c) & 0xffff846b) + 0x8000;
}

