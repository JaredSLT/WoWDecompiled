
void __fastcall Mix802700_Store9Times3Span(uint param_1,int param_2,int param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  for (uVar4 = param_3 - 1; (int)uVar4 <= param_3 + 1; uVar4 = uVar4 + 1) {
    uVar1 = (uVar4 >> 0xb | uVar4 << 0x15) ^ (uVar4 >> 0x15 | uVar4 << 0xb) ^ uVar4;
    uVar1 = (*(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) >> 0x1d |
            *(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) << 3) ^
            (*(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) >> 0x1e |
            *(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) << 2) ^
            (*(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) >> 0x1f |
            *(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) * 2) ^
            *(uint *)(&DAT_00802700 + (uVar1 & 0x3f) * 4);
    uVar1 = param_2 - 1U ^ (uVar1 >> 0x1c | uVar1 << 4);
    uVar1 = uVar1 ^ (uVar1 >> 0xb | uVar1 << 0x15) ^ (uVar1 >> 0x15 | uVar1 << 0xb);
    uVar1 = (*(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) >> 0x1d |
            *(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) << 3) ^
            (*(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) >> 0x1e |
            *(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) << 2) ^
            (*(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) >> 0x1f |
            *(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) * 2) ^
            *(uint *)(&DAT_00802700 + (uVar1 & 0x3f) * 4);
    uVar2 = uVar1 >> 0x1c | uVar1 << 4;
    uVar1 = param_1 - 1 ^ uVar2;
    uVar1 = uVar1 ^ (uVar1 >> 0xb | uVar1 << 0x15) ^ (uVar1 >> 0x15 | uVar1 << 0xb);
    uVar3 = uVar2 ^ param_1;
    *param_4 = (*(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) >> 0x1d |
               *(uint *)(&DAT_00802700 + (uVar1 >> 0x10 & 0xfc)) << 3) ^
               (*(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) >> 0x1e |
               *(uint *)(&DAT_00802700 + (uVar1 >> 10 & 0xfc)) << 2) ^
               (*(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) >> 0x1f |
               *(uint *)(&DAT_00802700 + (uVar1 >> 4 & 0xfc)) * 2) ^
               *(uint *)(&DAT_00802700 + (uVar1 & 0x3f) * 4);
    uVar3 = uVar3 ^ (uVar3 >> 0xb | uVar3 << 0x15) ^ (uVar3 >> 0x15 | uVar3 << 0xb);
    param_4[1] = (*(uint *)(&DAT_00802700 + (uVar3 >> 0x10 & 0xfc)) >> 0x1d |
                 *(uint *)(&DAT_00802700 + (uVar3 >> 0x10 & 0xfc)) << 3) ^
                 (*(uint *)(&DAT_00802700 + (uVar3 >> 10 & 0xfc)) >> 0x1e |
                 *(uint *)(&DAT_00802700 + (uVar3 >> 10 & 0xfc)) << 2) ^
                 (*(uint *)(&DAT_00802700 + (uVar3 >> 4 & 0xfc)) >> 0x1f |
                 *(uint *)(&DAT_00802700 + (uVar3 >> 4 & 0xfc)) * 2) ^
                 *(uint *)(&DAT_00802700 + (uVar3 & 0x3f) * 4);
    uVar2 = param_1 + 1 ^ uVar2;
    uVar2 = uVar2 ^ (uVar2 >> 0xb | uVar2 << 0x15) ^ (uVar2 >> 0x15 | uVar2 << 0xb);
    param_4[2] = (*(uint *)(&DAT_00802700 + (uVar2 >> 0x10 & 0xfc)) >> 0x1d |
                 *(uint *)(&DAT_00802700 + (uVar2 >> 0x10 & 0xfc)) << 3) ^
                 (*(uint *)(&DAT_00802700 + (uVar2 >> 10 & 0xfc)) >> 0x1e |
                 *(uint *)(&DAT_00802700 + (uVar2 >> 10 & 0xfc)) << 2) ^
                 (*(uint *)(&DAT_00802700 + (uVar2 >> 4 & 0xfc)) >> 0x1f |
                 *(uint *)(&DAT_00802700 + (uVar2 >> 4 & 0xfc)) * 2) ^
                 *(uint *)(&DAT_00802700 + (uVar2 & 0x3f) * 4);
    uVar1 = ReturnMix802700_XorArgThenRots();
    param_4[3] = uVar1;
    uVar1 = ReturnMix802700_XorArgThenRots();
    param_4[4] = uVar1;
    uVar1 = ReturnMix802700_XorArgThenRots();
    param_4[5] = uVar1;
    uVar1 = ReturnMix802700_XorArgThenRots();
    param_4[6] = uVar1;
    uVar1 = ReturnMix802700_XorArgThenRots();
    param_4[7] = uVar1;
    uVar1 = ReturnMix802700_XorArgThenRots();
    param_4[8] = uVar1;
    param_4 = param_4 + 9;
  }
  return;
}

