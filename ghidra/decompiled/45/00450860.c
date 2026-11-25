
uint __fastcall ReturnMix802700_XorRotsThenArg(uint param_1)

{
  param_1 = (param_1 >> 0xb | param_1 << 0x15) ^ (param_1 >> 0x15 | param_1 << 0xb) ^ param_1;
  return (*(uint *)(&DAT_00802700 + (param_1 >> 0x10 & 0xfc)) >> 0x1d |
         *(uint *)(&DAT_00802700 + (param_1 >> 0x10 & 0xfc)) << 3) ^
         (*(uint *)(&DAT_00802700 + (param_1 >> 10 & 0xfc)) >> 0x1e |
         *(uint *)(&DAT_00802700 + (param_1 >> 10 & 0xfc)) << 2) ^
         (*(uint *)(&DAT_00802700 + (param_1 >> 4 & 0xfc)) >> 0x1f |
         *(uint *)(&DAT_00802700 + (param_1 >> 4 & 0xfc)) * 2) ^
         *(uint *)(&DAT_00802700 + (param_1 & 0x3f) * 4);
}

