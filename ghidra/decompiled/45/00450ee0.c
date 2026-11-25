
void __fastcall StoreFourMix802700_TwoSeeds(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = (param_2 >> 0xb | param_2 << 0x15) ^ (param_2 >> 0x15 | param_2 << 0xb) ^ param_2;
  param_2 = param_2 + 1;
  uVar1 = (*(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) >> 0x1d |
          *(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) << 3) ^
          (*(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) >> 0x1e |
          *(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) << 2) ^
          (*(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) >> 0x1f |
          *(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) * 2) ^
          *(uint *)(&DAT_00802700 + (uVar1 & 0x3f) * 4);
  uVar3 = uVar1 >> 0x1c | uVar1 << 4;
  param_2 = param_2 ^ (param_2 >> 0xb | param_2 * 0x200000) ^ (param_2 >> 0x15 | param_2 * 0x800);
  uVar1 = (*(uint *)(&DAT_00802700 + (param_2 >> 0x10 & 0xfc)) >> 0x1d |
          *(uint *)(&DAT_00802700 + (param_2 >> 0x10 & 0xfc)) << 3) ^
          (*(uint *)(&DAT_00802700 + (param_2 >> 10 & 0xfc)) >> 0x1e |
          *(uint *)(&DAT_00802700 + (param_2 >> 10 & 0xfc)) << 2) ^
          (*(uint *)(&DAT_00802700 + (param_2 >> 4 & 0xfc)) >> 0x1f |
          *(uint *)(&DAT_00802700 + (param_2 >> 4 & 0xfc)) * 2) ^
          *(uint *)(&DAT_00802700 + (param_2 & 0x3f) * 4);
  uVar2 = uVar1 >> 0x1c | uVar1 << 4;
  uVar1 = uVar3 ^ param_1;
  uVar1 = uVar1 ^ (uVar1 >> 0xb | uVar1 << 0x15) ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  *param_3 = (*(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) >> 0x1d |
             *(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) << 3) ^
             (*(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) >> 0x1e |
             *(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) << 2) ^
             (*(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) >> 0x1f |
             *(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) * 2) ^
             *(uint *)(&DAT_00802700 + (uVar1 & 0x3f) * 4);
  uVar3 = param_1 + 1 ^ uVar3;
  uVar3 = uVar3 ^ (uVar3 >> 0xb | uVar3 << 0x15) ^ (uVar3 >> 0x15 | uVar3 << 0xb);
  param_3[1] = (*(uint *)(&DAT_00802700 + (uVar3 >> 0x10 & 0xfc)) >> 0x1d |
               *(uint *)(&DAT_00802700 + (uVar3 >> 0x10 & 0xfc)) << 3) ^
               (*(uint *)(&DAT_00802700 + (uVar3 >> 10 & 0xfc)) >> 0x1e |
               *(uint *)(&DAT_00802700 + (uVar3 >> 10 & 0xfc)) << 2) ^
               (*(uint *)(&DAT_00802700 + (uVar3 >> 4 & 0xfc)) >> 0x1f |
               *(uint *)(&DAT_00802700 + (uVar3 >> 4 & 0xfc)) * 2) ^
               *(uint *)(&DAT_00802700 + (uVar3 & 0x3f) * 4);
  uVar1 = uVar2 ^ param_1;
  uVar1 = uVar1 ^ (uVar1 >> 0xb | uVar1 << 0x15) ^ (uVar1 >> 0x15 | uVar1 << 0xb);
  uVar2 = param_1 + 1 ^ uVar2;
  param_3[2] = (*(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) >> 0x1d |
               *(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) << 3) ^
               (*(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) >> 0x1e |
               *(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) << 2) ^
               (*(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) >> 0x1f |
               *(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) * 2) ^
               *(uint *)(&DAT_00802700 + (uVar1 & 0x3f) * 4);
  uVar2 = uVar2 ^ (uVar2 >> 0xb | uVar2 << 0x15) ^ (uVar2 >> 0x15 | uVar2 << 0xb);
  param_3[3] = (*(uint *)(&DAT_00802700 + (uVar2 >> 0x10 & 0xfc)) >> 0x1d |
               *(uint *)(&DAT_00802700 + (uVar2 >> 0x10 & 0xfc)) << 3) ^
               (*(uint *)(&DAT_00802700 + (uVar2 >> 10 & 0xfc)) >> 0x1e |
               *(uint *)(&DAT_00802700 + (uVar2 >> 10 & 0xfc)) << 2) ^
               (*(uint *)(&DAT_00802700 + (uVar2 >> 4 & 0xfc)) >> 0x1f |
               *(uint *)(&DAT_00802700 + (uVar2 >> 4 & 0xfc)) * 2) ^
               *(uint *)(&DAT_00802700 + (uVar2 & 0x3f) * 4);
  return;
}

