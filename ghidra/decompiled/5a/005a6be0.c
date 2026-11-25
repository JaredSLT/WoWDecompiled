
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Blp_DecodeDxt1Block_PackBiased565_cf7898(ushort *param_1,int param_2,uint *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte local_10;
  
  puVar5 = param_3;
  if ((DAT_00cf7891 & 1) == 0) {
    DAT_00cf7891 = DAT_00cf7891 | 1;
    Crt_AtexitMapOnexitResult(RetOnly_251);
  }
  uVar2 = *param_1;
  puVar1 = param_1 + 1;
  if (param_1[1] < uVar2) {
    PackBiased565_MaskFfe0Fffe(uVar2 >> 0xb,uVar2 >> 5 & 0xff3f,(byte)uVar2 & 0x1f);
    uVar2 = *puVar1;
    PackBiased565_MaskFfe0Fffe(uVar2 >> 0xb,uVar2 >> 5 & 0xff3f,(byte)uVar2 & 0x1f);
    uVar2 = *param_1;
    uVar3 = *puVar1;
    _DAT_00cf789c =
         (ushort)(((uint)*(ushort *)(&DAT_00c0fb80 + (uVar2 >> 5 & 0x3f) * 2) +
                   (uint)*(ushort *)(&DAT_00c0fb00 + (uVar3 >> 5 & 0x3f) * 2) >> 8 & 0xfe |
                  ((uint)*(ushort *)(&DAT_00c0fac0 + (uint)(uVar2 >> 0xb) * 2) +
                   (uint)*(ushort *)(&DAT_00c0fa80 + (uint)(uVar3 >> 0xb) * 2) >> 8 & 0xff | 0xffe0)
                  << 6) << 4) |
         (ushort)(byte)((uint)*(ushort *)(&DAT_00c0fac0 + (uVar2 & 0x1f) * 2) +
                        (uint)*(ushort *)(&DAT_00c0fa80 + (uVar3 & 0x1f) * 2) >> 8);
    uVar2 = *puVar1;
    uVar3 = *param_1;
    PackBiased565_MaskFfe0Fffe((int)((uint)*(ushort *)(&DAT_00c0fa80 + (uint)(uVar3 >> 0xb) * 2) +
                      (uint)*(ushort *)(&DAT_00c0fac0 + (uint)(uVar2 >> 0xb) * 2)) >> 8,
                 (int)((uint)*(ushort *)(&DAT_00c0fb00 + (uVar3 >> 5 & 0x3f) * 2) +
                      (uint)*(ushort *)(&DAT_00c0fb80 + (uVar2 >> 5 & 0x3f) * 2)) >> 8,
                 (int)((uint)*(ushort *)(&DAT_00c0fa80 + (uVar3 & 0x1f) * 2) +
                      (uint)*(ushort *)(&DAT_00c0fac0 + (uVar2 & 0x1f) * 2)) >> 8);
  }
  else {
    RepackBiased565_MaskFfe0Fffe(param_1);
    RepackBiased565_MaskFfe0Fffe(puVar1);
    uVar2 = *puVar1;
    uVar3 = *param_1;
    PackBiased565_MaskFfe0Fffe(((uint)(uVar3 >> 0xb) + (uint)(uVar2 >> 0xb)) / 2,
                 ((uVar3 >> 5 & 0x3f) + (uVar2 >> 5 & 0x3f)) / 2,
                 ((uVar3 & 0x1f) + (uVar2 & 0x1f)) / 2);
    _DAT_00cf789e = 0;
  }
  uVar4 = *param_3;
  uVar8 = param_3[1];
  if (uVar8 <= param_3[3]) {
    param_3 = (uint *)(param_2 + uVar8 * 4);
    do {
      local_10 = (byte)((uVar4 & 0x7f) << 1);
      uVar6 = *puVar5;
      uVar7 = (uint)(*(byte *)((int)param_1 + uVar8 + 4) >> (local_10 & 0x1f));
      if (uVar6 <= puVar5[2]) {
        do {
          *(undefined2 *)(*param_3 + uVar6 * 2) = *(undefined2 *)(&DAT_00cf7898 + (uVar7 & 3) * 2);
          uVar6 = uVar6 + 1;
          uVar7 = uVar7 >> 2;
        } while (uVar6 <= puVar5[2]);
      }
      *param_3 = *param_3 + puVar5[4] * 2;
      param_3 = param_3 + 1;
      uVar8 = uVar8 + 1;
    } while (uVar8 <= puVar5[3]);
  }
  return;
}

