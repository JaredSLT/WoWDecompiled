
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: Uniform */

void __fastcall Uniform(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_10;
  uint local_8;
  
  local_10 = 0;
  if (param_2 != 0) {
    do {
      uVar6 = param_3[1];
      uVar5 = uVar6 >> 0x10 & 0xff;
      uVar3 = uVar6 >> 8 & 0xff;
      iVar1 = (uVar6 >> 0x18) - 4;
      uVar4 = uVar5 - 0xc;
      if (iVar1 < 0) {
        iVar1 = (uVar6 >> 0x18) + 0xb8;
      }
      local_8 = uVar3 - 0x18;
      if ((int)uVar4 < 0) {
        uVar4 = uVar5 + 200;
      }
      uVar5 = (uVar6 & 0xff) - 0x1c;
      if ((int)local_8 < 0) {
        local_8 = uVar3 + 0xd4;
      }
      if ((int)uVar5 < 0) {
        uVar5 = (uVar6 & 0xff) + 0xd8;
      }
      uVar6 = *param_3 +
              ((*(uint *)(&DAT_00802700 + local_8) >> 0x1d | *(uint *)(&DAT_00802700 + local_8) << 3
               ) ^ (*(uint *)(&DAT_00802700 + uVar4) >> 0x1e | *(uint *)(&DAT_00802700 + uVar4) << 2
                   ) ^ *(uint *)(&DAT_00802700 + uVar5) ^
              (*(uint *)(&DAT_00802700 + iVar1) >> 0x1f | *(uint *)(&DAT_00802700 + iVar1) * 2));
      param_3[1] = ((iVar1 << 8 | uVar4) << 8 | local_8) << 8 | uVar5;
      fVar2 = (float)(uVar6 & 0x7fffff | 0x3f800000);
      *param_3 = uVar6;
      if ((int)uVar6 < 0) {
        fVar2 = _DAT_00801628 - fVar2;
      }
      else {
        fVar2 = fVar2 - _DAT_00801628;
      }
      *(float *)(param_1 + local_10 * 4) = fVar2;
      local_10 = local_10 + 1;
    } while (local_10 < param_2);
  }
  return;
}

