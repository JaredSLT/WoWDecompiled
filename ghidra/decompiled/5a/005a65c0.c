
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Blp_DecodeDxtBlock_AlphaNibble_cf77d0(int param_1,int param_2,uint *param_3,code *param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  int *local_8;
  
  if ((DAT_00cf77c8 & 1) == 0) {
    DAT_00cf77c8 = DAT_00cf77c8 | 1;
    Crt_AtexitMapOnexitResult(RetOnly_248);
  }
  _DAT_00cf77d0 =
       ((*(ushort *)(param_1 + 8) >> 0xb & 0x1e | 0xffe0) << 5 |
       ((byte)(*(ushort *)(param_1 + 8) >> 5) & 0x3f) & 0xfffc) << 2 |
       (ushort)(*(byte *)(param_1 + 8) >> 1 & 0xf);
  uVar1 = *(ushort *)(param_1 + 10);
  Code_558bec66(uVar1 >> 0xb,uVar1 >> 5 & 0xff3f,(byte)uVar1 & 0x1f);
  uVar1 = *(ushort *)(param_1 + 10);
  uVar2 = *(ushort *)(param_1 + 8);
  _DAT_00cf77d4 =
       (ushort)(((uint)*(ushort *)(&DAT_00c0fb80 + (uVar2 >> 5 & 0x3f) * 2) +
                 (uint)*(ushort *)(&DAT_00c0fb00 + (uVar1 >> 5 & 0x3f) * 2) >> 8 & 0xfc |
                ((uint)*(ushort *)(&DAT_00c0fac0 + (uint)(uVar2 >> 0xb) * 2) +
                 (uint)*(ushort *)(&DAT_00c0fa80 + (uint)(uVar1 >> 0xb) * 2) >> 8 & 0xfe | 0xffe0)
                << 5) << 2) |
       (ushort)((byte)((uint)*(ushort *)(&DAT_00c0fac0 + (uVar2 & 0x1f) * 2) +
                       (uint)*(ushort *)(&DAT_00c0fa80 + (uVar1 & 0x1f) * 2) >> 9) & 0x7f);
  uVar1 = *(ushort *)(param_1 + 8);
  uVar2 = *(ushort *)(param_1 + 10);
  _DAT_00cf77d6 =
       (ushort)(((uint)*(ushort *)(&DAT_00c0fb00 + (uVar1 >> 5 & 0x3f) * 2) +
                 (uint)*(ushort *)(&DAT_00c0fb80 + (uVar2 >> 5 & 0x3f) * 2) >> 8 & 0xfc |
                ((uint)*(ushort *)(&DAT_00c0fa80 + (uint)(uVar1 >> 0xb) * 2) +
                 (uint)*(ushort *)(&DAT_00c0fac0 + (uint)(uVar2 >> 0xb) * 2) >> 8 & 0xfe | 0xffe0)
                << 5) << 2) |
       (ushort)((byte)((uint)*(ushort *)(&DAT_00c0fa80 + (uVar1 & 0x1f) * 2) +
                       (uint)*(ushort *)(&DAT_00c0fac0 + (uVar2 & 0x1f) * 2) >> 9) & 0x7f);
  uVar3 = *param_3;
  uVar6 = param_3[1];
  if (uVar6 <= param_3[3]) {
    local_8 = (int *)(param_2 + uVar6 * 4);
    do {
      local_c = (uint)(*(byte *)(param_1 + 0xc + uVar6) >> ((char)uVar3 * '\x02' & 0x1fU));
      uVar7 = *param_3;
      if (uVar7 <= param_3[2]) {
        do {
          bVar4 = (*param_4)();
          uVar5 = local_c & 3;
          local_c = local_c >> 2;
          *(ushort *)(*local_8 + uVar7 * 2) =
               *(ushort *)(&DAT_00cf77d0 + uVar5 * 2) & 0xfff | (ushort)bVar4 << 0xc;
          uVar7 = uVar7 + 1;
        } while (uVar7 <= param_3[2]);
      }
      *local_8 = *local_8 + param_3[4] * 2;
      local_8 = local_8 + 1;
      uVar6 = uVar6 + 1;
    } while (uVar6 <= param_3[3]);
  }
  return;
}

