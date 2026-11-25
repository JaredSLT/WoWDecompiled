
void __fastcall MixTable802700IntoOutDwords(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_14;
  int local_10;
  
  uVar5 = param_3[1];
  uVar4 = uVar5 >> 8 & 0xff;
  local_10 = *param_3;
  uVar3 = uVar5 >> 0x10 & 0xff;
  uVar1 = uVar5 >> 0x18;
  uVar5 = uVar5 & 0xff;
  local_14 = 0;
  uVar2 = uVar1;
  uVar6 = uVar5;
  if (param_2 != 0) {
    do {
      uVar1 = uVar2 - 4;
      if ((int)uVar1 < 0) {
        uVar1 = uVar2 + 0xb8;
      }
      uVar5 = uVar3 - 0xc;
      if ((int)(uVar3 - 0xc) < 0) {
        uVar5 = uVar3 + 200;
      }
      uVar3 = uVar5;
      uVar5 = uVar6 - 0x1c;
      uVar2 = uVar4 - 0x18;
      if ((int)(uVar4 - 0x18) < 0) {
        uVar2 = uVar4 + 0xd4;
      }
      uVar4 = uVar2;
      if ((int)uVar5 < 0) {
        uVar5 = uVar6 + 0xd8;
      }
      local_10 = local_10 +
                 ((*(uint *)(&DAT_00802700 + uVar4) >> 0x1d | *(uint *)(&DAT_00802700 + uVar4) << 3)
                  ^ (*(uint *)(&DAT_00802700 + uVar3) >> 0x1e |
                    *(uint *)(&DAT_00802700 + uVar3) << 2) ^ *(uint *)(&DAT_00802700 + uVar5) ^
                 (*(uint *)(&DAT_00802700 + uVar1) >> 0x1f | *(uint *)(&DAT_00802700 + uVar1) * 2));
      *(int *)(param_1 + local_14 * 4) = local_10;
      local_14 = local_14 + 1;
      uVar2 = uVar1;
      uVar6 = uVar5;
    } while (local_14 < param_2);
  }
  *param_3 = local_10;
  param_3[1] = ((uVar1 << 8 | uVar3) << 8 | uVar4) << 8 | uVar5;
  return;
}

