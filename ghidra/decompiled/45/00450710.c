
void __fastcall CRndSeed_XorAlignedSpan(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_1c;
  uint local_18;
  uint local_8;
  
  CRndSeed__SetSeed(param_3);
  uVar5 = param_2 - (-param_1 & 3U) >> 2;
  param_1 = param_1 + (-param_1 & 3U);
  local_8 = 0;
  if (uVar5 != 0) {
    do {
      uVar3 = local_18 >> 8 & 0xff;
      uVar4 = local_18 >> 0x10 & 0xff;
      iVar2 = (local_18 >> 0x18) - 4;
      uVar1 = uVar4 - 0xc;
      if (iVar2 < 0) {
        iVar2 = (local_18 >> 0x18) + 0xb8;
      }
      uVar6 = uVar3 - 0x18;
      if ((int)uVar1 < 0) {
        uVar1 = uVar4 + 200;
      }
      uVar4 = (local_18 & 0xff) - 0x1c;
      if ((int)uVar6 < 0) {
        uVar6 = uVar3 + 0xd4;
      }
      if ((int)uVar4 < 0) {
        uVar4 = (local_18 & 0xff) + 0xd8;
      }
      local_1c = ((*(uint *)(&DAT_00802700 + uVar6) >> 0x1d | *(uint *)(&DAT_00802700 + uVar6) << 3)
                  ^ (*(uint *)(&DAT_00802700 + uVar1) >> 0x1e |
                    *(uint *)(&DAT_00802700 + uVar1) << 2) ^ *(uint *)(&DAT_00802700 + uVar4) ^
                 (*(uint *)(&DAT_00802700 + iVar2) >> 0x1f | *(uint *)(&DAT_00802700 + iVar2) * 2))
                 + local_1c;
      local_18 = ((iVar2 << 8 | uVar1) << 8 | uVar6) << 8 | uVar4;
      *(byte *)(local_8 + param_1) = *(byte *)(local_8 + param_1) ^ (byte)local_1c;
      local_8 = local_8 + 1;
    } while (local_8 < uVar5);
  }
  return;
}

