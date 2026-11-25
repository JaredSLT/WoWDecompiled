
int __fastcall Return_plus_300_if_byte128(int param_1)

{
  if (*(char *)(param_1 + 0x128) != '\0') {
    return param_1 + 300;
  }
  return 0;
}

