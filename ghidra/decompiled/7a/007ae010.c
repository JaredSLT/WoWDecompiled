
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * GfxSingleton_Create(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_18;
  uint local_14;
  uint local_c;
  
  if (DAT_00cf575c == (undefined4 *)0x0) {
    DAT_00cf575c = (undefined4 *)
                   SMem3_AllocThenZeroIfFlag8(0x40,s__E__build_buildWoW_ENGINE_Source_0087d5ff + 1,0x23,0);
    if (DAT_00cf575c == (undefined4 *)0x0) {
      DAT_00cf575c = (undefined4 *)0x0;
    }
    else {
      *DAT_00cf575c = 0;
      DAT_00cf575c[1] = 0;
      DAT_00cf575c[2] = 0;
      DAT_00cf575c[3] = 0;
      DAT_00cf575c[4] = 0;
      DAT_00cf575c[5] = 0;
      DAT_00cf575c[6] = 0;
      DAT_00cf575c[7] = 0;
      DAT_00cf575c[8] = 0;
      DAT_00cf575c[9] = 0;
      DAT_00cf575c[10] = 0;
      DAT_00cf575c[0xb] = 0;
      DAT_00cf575c[0xc] = 0;
      DAT_00cf575c[0xd] = 0;
      DAT_00cf575c[0xe] = 0;
      DAT_00cf575c[0xf] = 0;
    }
    iVar1 = _rand();
    uVar2 = _rand();
    CRndSeed__SetSeed(iVar1 << 0x10 | uVar2 & 0xffff);
    local_c = 0;
    do {
      uVar2 = local_14 >> 8 & 0xff;
      iVar1 = (local_14 >> 0x18) - 4;
      uVar4 = local_14 >> 0x10 & 0xff;
      uVar3 = uVar4 - 0xc;
      if (iVar1 < 0) {
        iVar1 = (local_14 >> 0x18) + 0xb8;
      }
      uVar5 = uVar2 - 0x18;
      if ((int)uVar3 < 0) {
        uVar3 = uVar4 + 200;
      }
      uVar4 = (local_14 & 0xff) - 0x1c;
      if ((int)uVar5 < 0) {
        uVar5 = uVar2 + 0xd4;
      }
      if ((int)uVar4 < 0) {
        uVar4 = (local_14 & 0xff) + 0xd8;
      }
      local_18 = ((*(uint *)(&DAT_00802700 + uVar5) >> 0x1d | *(uint *)(&DAT_00802700 + uVar5) << 3)
                  ^ (*(uint *)(&DAT_00802700 + uVar3) >> 0x1e |
                    *(uint *)(&DAT_00802700 + uVar3) << 2) ^ *(uint *)(&DAT_00802700 + uVar4) ^
                 (*(uint *)(&DAT_00802700 + iVar1) >> 0x1f | *(uint *)(&DAT_00802700 + iVar1) * 2))
                 + local_18;
      *(float *)((int)&DAT_00cf58f0 + local_c) =
           (float)(local_18 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8;
      local_c = local_c + 4;
      local_14 = ((iVar1 << 8 | uVar3) << 8 | uVar5) << 8 | uVar4;
    } while (local_c < 0x200);
    CParticleEmitter2_idx_InitPools();
  }
  return DAT_00cf575c;
}

