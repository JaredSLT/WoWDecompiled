
uint __fastcall pcre_flip_endian(uint param_1,int param_2)

{
  if (param_2 == 2) {
    return (uint)CONCAT11((char)param_1,(char)(param_1 >> 8));
  }
  return (param_1 & 0xff00 | param_1 << 0x10 | param_1 >> 0x10 & 0xff) << 8 | param_1 >> 0x18;
}

