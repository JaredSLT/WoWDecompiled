
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FillFloats_7ff9d8MinusMantissa_802700(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_10;
  uint local_8;
  
  local_10 = 0;
  if (param_2 != 0) {
    do {
      uVar4 = param_3[1];
      uVar5 = uVar4 >> 0x10 & 0xff;
      uVar2 = uVar4 >> 8 & 0xff;
      iVar1 = (uVar4 >> 0x18) - 4;
      uVar3 = uVar5 - 0xc;
      if (iVar1 < 0) {
        iVar1 = (uVar4 >> 0x18) + 0xb8;
      }
      local_8 = uVar2 - 0x18;
      if ((int)uVar3 < 0) {
        uVar3 = uVar5 + 200;
      }
      uVar5 = (uVar4 & 0xff) - 0x1c;
      if ((int)local_8 < 0) {
        local_8 = uVar2 + 0xd4;
      }
      if ((int)uVar5 < 0) {
        uVar5 = (uVar4 & 0xff) + 0xd8;
      }
      uVar4 = *param_3 +
              ((*(uint *)(&DAT_00802700 + local_8) >> 0x1d | *(uint *)(&DAT_00802700 + local_8) << 3
               ) ^ (*(uint *)(&DAT_00802700 + uVar3) >> 0x1e | *(uint *)(&DAT_00802700 + uVar3) << 2
                   ) ^ *(uint *)(&DAT_00802700 + uVar5) ^
              (*(uint *)(&DAT_00802700 + iVar1) >> 0x1f | *(uint *)(&DAT_00802700 + iVar1) * 2));
      *param_3 = uVar4;
      param_3[1] = ((iVar1 << 8 | uVar3) << 8 | local_8) << 8 | uVar5;
      local_10 = local_10 + 1;
      *(float *)(param_1 + -4 + local_10 * 4) =
           (float)(uVar4 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8;
    } while (local_10 < param_2);
  }
  return;
}

