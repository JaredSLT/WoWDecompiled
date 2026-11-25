
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FillFloats_801628MinusMantissa_802700(int param_1,uint param_2,uint *param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_10;
  uint local_8;
  
  local_10 = 0;
  if (param_2 != 0) {
    do {
      fVar1 = _DAT_00801628;
      uVar5 = param_3[1];
      uVar6 = uVar5 >> 0x10 & 0xff;
      uVar3 = uVar5 >> 8 & 0xff;
      iVar2 = (uVar5 >> 0x18) - 4;
      uVar4 = uVar6 - 0xc;
      if (iVar2 < 0) {
        iVar2 = (uVar5 >> 0x18) + 0xb8;
      }
      local_8 = uVar3 - 0x18;
      if ((int)uVar4 < 0) {
        uVar4 = uVar6 + 200;
      }
      uVar6 = (uVar5 & 0xff) - 0x1c;
      if ((int)local_8 < 0) {
        local_8 = uVar3 + 0xd4;
      }
      if ((int)uVar6 < 0) {
        uVar6 = (uVar5 & 0xff) + 0xd8;
      }
      uVar5 = *param_3 +
              ((*(uint *)(&DAT_00802700 + local_8) >> 0x1d | *(uint *)(&DAT_00802700 + local_8) << 3
               ) ^ (*(uint *)(&DAT_00802700 + uVar4) >> 0x1e | *(uint *)(&DAT_00802700 + uVar4) << 2
                   ) ^ *(uint *)(&DAT_00802700 + uVar6) ^
              (*(uint *)(&DAT_00802700 + iVar2) >> 0x1f | *(uint *)(&DAT_00802700 + iVar2) * 2));
      *param_3 = uVar5;
      param_3[1] = ((iVar2 << 8 | uVar4) << 8 | local_8) << 8 | uVar6;
      local_10 = local_10 + 1;
      *(float *)(param_1 + -4 + local_10 * 4) = fVar1 - (float)(uVar5 & 0x7fffff | 0x3f800000);
    } while (local_10 < param_2);
  }
  return;
}

