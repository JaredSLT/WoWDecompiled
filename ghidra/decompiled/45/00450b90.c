
uint __fastcall ReturnMix802700_Chain4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  param_4 = (param_4 >> 0xb | param_4 << 0x15) ^ (param_4 >> 0x15 | param_4 << 0xb) ^ param_4;
  uVar1 = (*(uint *)(&DAT_00802700 + (param_4 >> 0x10 & 0xfc)) >> 0x1d |
          *(uint *)(&DAT_00802700 + (param_4 >> 0x10 & 0xfc)) << 3) ^
          (*(uint *)(&DAT_00802700 + (param_4 >> 10 & 0xfc)) >> 0x1e |
          *(uint *)(&DAT_00802700 + (param_4 >> 10 & 0xfc)) << 2) ^
          (*(uint *)(&DAT_00802700 + (param_4 >> 4 & 0xfc)) >> 0x1f |
          *(uint *)(&DAT_00802700 + (param_4 >> 4 & 0xfc)) * 2) ^
          *(uint *)(&DAT_00802700 + (param_4 & 0x3f) * 4);
  param_3 = (uVar1 >> 0x1c | uVar1 << 4) ^ param_3;
  param_3 = param_3 ^ (param_3 >> 0xb | param_3 << 0x15) ^ (param_3 >> 0x15 | param_3 << 0xb);
  uVar1 = (*(uint *)(&DAT_00802700 + (param_3 >> 0x10 & 0xfc)) >> 0x1d |
          *(uint *)(&DAT_00802700 + (param_3 >> 0x10 & 0xfc)) << 3) ^
          (*(uint *)(&DAT_00802700 + (param_3 >> 10 & 0xfc)) >> 0x1e |
          *(uint *)(&DAT_00802700 + (param_3 >> 10 & 0xfc)) << 2) ^
          (*(uint *)(&DAT_00802700 + (param_3 >> 4 & 0xfc)) >> 0x1f |
          *(uint *)(&DAT_00802700 + (param_3 >> 4 & 0xfc)) * 2) ^
          *(uint *)(&DAT_00802700 + (param_3 & 0x3f) * 4);
  param_2 = (uVar1 >> 0x1c | uVar1 << 4) ^ param_2;
  param_2 = param_2 ^ (param_2 >> 0xb | param_2 << 0x15) ^ (param_2 >> 0x15 | param_2 << 0xb);
  uVar1 = (*(uint *)(&DAT_00802700 + (param_2 >> 0x10 & 0xfc)) >> 0x1d |
          *(uint *)(&DAT_00802700 + (param_2 >> 0x10 & 0xfc)) << 3) ^
          (*(uint *)(&DAT_00802700 + (param_2 >> 10 & 0xfc)) >> 0x1e |
          *(uint *)(&DAT_00802700 + (param_2 >> 10 & 0xfc)) << 2) ^
          (*(uint *)(&DAT_00802700 + (param_2 >> 4 & 0xfc)) >> 0x1f |
          *(uint *)(&DAT_00802700 + (param_2 >> 4 & 0xfc)) * 2) ^
          *(uint *)(&DAT_00802700 + (param_2 & 0x3f) * 4);
  param_1 = (uVar1 >> 0x1c | uVar1 << 4) ^ param_1;
  param_1 = param_1 ^ (param_1 >> 0xb | param_1 << 0x15) ^ (param_1 >> 0x15 | param_1 << 0xb);
  return (*(uint *)(&DAT_00802700 + (param_1 >> 0x10 & 0xfc)) >> 0x1d |
         *(uint *)(&DAT_00802700 + (param_1 >> 0x10 & 0xfc)) << 3) ^
         (*(uint *)(&DAT_00802700 + (param_1 >> 10 & 0xfc)) >> 0x1e |
         *(uint *)(&DAT_00802700 + (param_1 >> 10 & 0xfc)) << 2) ^
         (*(uint *)(&DAT_00802700 + (param_1 >> 4 & 0xfc)) >> 0x1f |
         *(uint *)(&DAT_00802700 + (param_1 >> 4 & 0xfc)) * 2) ^
         *(uint *)(&DAT_00802700 + (param_1 & 0x3f) * 4);
}

