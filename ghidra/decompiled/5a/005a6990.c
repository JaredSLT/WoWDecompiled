
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Blp_DecodeDxt1Block_To565_cf78a8(ushort *param_1,int param_2,uint *param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte local_10;
  
  puVar4 = param_3;
  if ((DAT_00cf78a2 & 1) == 0) {
    DAT_00cf78a2 = DAT_00cf78a2 | 1;
    Crt_AtexitMapOnexitResult(RetOnly_252);
  }
  _DAT_00cf78a8 = *param_1;
  if (param_1[1] < _DAT_00cf78a8) {
    _DAT_00cf78aa = param_1[1];
    uVar1 = param_1[1];
    uVar2 = *param_1;
    _DAT_00cf78ac =
         (ushort)(((uint)*(ushort *)(&DAT_00c0fb80 + (uVar2 >> 5 & 0x3f) * 2) +
                   (uint)*(ushort *)(&DAT_00c0fb00 + (uVar1 >> 5 & 0x3f) * 2) >> 8 & 0xff |
                  ((uint)*(ushort *)(&DAT_00c0fac0 + (uint)(uVar2 >> 0xb) * 2) +
                   (uint)*(ushort *)(&DAT_00c0fa80 + (uint)(uVar1 >> 0xb) * 2) >> 8 & 0xff) << 6) <<
                 5) |
         (ushort)(byte)((uint)*(ushort *)(&DAT_00c0fac0 + (uVar2 & 0x1f) * 2) +
                        (uint)*(ushort *)(&DAT_00c0fa80 + (uVar1 & 0x1f) * 2) >> 8);
    uVar1 = param_1[1];
    uVar2 = *param_1;
    _DAT_00cf78ae =
         (ushort)(((uint)*(ushort *)(&DAT_00c0fb00 + (uVar2 >> 5 & 0x3f) * 2) +
                   (uint)*(ushort *)(&DAT_00c0fb80 + (uVar1 >> 5 & 0x3f) * 2) >> 8 & 0xff |
                  ((uint)*(ushort *)(&DAT_00c0fa80 + (uint)(uVar2 >> 0xb) * 2) +
                   (uint)*(ushort *)(&DAT_00c0fac0 + (uint)(uVar1 >> 0xb) * 2) >> 8 & 0xff) << 6) <<
                 5) |
         (ushort)(byte)((uint)*(ushort *)(&DAT_00c0fa80 + (uVar2 & 0x1f) * 2) +
                        (uint)*(ushort *)(&DAT_00c0fac0 + (uVar1 & 0x1f) * 2) >> 8);
  }
  else {
    _DAT_00cf78aa = param_1[1];
    uVar1 = param_1[1];
    uVar2 = *param_1;
    _DAT_00cf78ae = 0;
    _DAT_00cf78ac =
         (ushort)((((uVar2 >> 5 & 0x3f) + (uVar1 >> 5 & 0x3f)) / 2 |
                  ((uint)(uVar2 >> 0xb) + (uint)(uVar1 >> 0xb)) / 2 << 6) << 5) |
         (ushort)(((uVar2 & 0x1f) + (uVar1 & 0x1f)) / 2);
  }
  uVar3 = *param_3;
  uVar7 = param_3[1];
  if (uVar7 <= param_3[3]) {
    param_3 = (uint *)(param_2 + uVar7 * 4);
    do {
      local_10 = (byte)((uVar3 & 0x7f) << 1);
      uVar5 = *puVar4;
      uVar6 = (uint)(*(byte *)((int)param_1 + uVar7 + 4) >> (local_10 & 0x1f));
      if (uVar5 <= puVar4[2]) {
        do {
          *(undefined2 *)(*param_3 + uVar5 * 2) = *(undefined2 *)(&DAT_00cf78a8 + (uVar6 & 3) * 2);
          uVar5 = uVar5 + 1;
          uVar6 = uVar6 >> 2;
        } while (uVar5 <= puVar4[2]);
      }
      *param_3 = *param_3 + puVar4[4] * 2;
      param_3 = param_3 + 1;
      uVar7 = uVar7 + 1;
    } while (uVar7 <= puVar4[3]);
  }
  return;
}

