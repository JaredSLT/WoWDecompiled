
void __fastcall StoreTwoMix802700_ArgAndPlus1(uint param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = (param_1 >> 0xb | param_1 << 0x15) ^ (param_1 >> 0x15 | param_1 << 0xb) ^ param_1;
  param_1 = param_1 + 1;
  param_1 = param_1 ^ (param_1 >> 0xb | param_1 * 0x200000) ^ (param_1 >> 0x15 | param_1 * 0x800);
  *param_2 = (*(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) >> 0x1d |
             *(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) << 3) ^
             (*(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) >> 0x1e |
             *(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) << 2) ^
             (*(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) >> 0x1f |
             *(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) * 2) ^
             *(uint *)(&DAT_00802700 + (uVar1 & 0x3f) * 4);
  param_2[1] = (*(uint *)(&DAT_00802700 + (param_1 >> 0x10 & 0xfc)) >> 0x1d |
               *(uint *)(&DAT_00802700 + (param_1 >> 0x10 & 0xfc)) << 3) ^
               (*(uint *)(&DAT_00802700 + (param_1 >> 10 & 0xfc)) >> 0x1e |
               *(uint *)(&DAT_00802700 + (param_1 >> 10 & 0xfc)) << 2) ^
               (*(uint *)(&DAT_00802700 + (param_1 >> 4 & 0xfc)) >> 0x1f |
               *(uint *)(&DAT_00802700 + (param_1 >> 4 & 0xfc)) * 2) ^
               *(uint *)(&DAT_00802700 + (param_1 & 0x3f) * 4);
  return;
}

