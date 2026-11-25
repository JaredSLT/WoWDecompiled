
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Blp_DecodeDxtBlock_AlphaCallback24_cf77e0(int param_1,int param_2,uint *param_3,code *param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *local_c;
  
  if ((DAT_00cf77d8 & 1) == 0) {
    DAT_00cf77d8 = DAT_00cf77d8 | 1;
    _DAT_00cf77e0 = 0;
    _DAT_00cf77e4 = 0;
    _DAT_00cf77e8 = 0;
    _DAT_00cf77ec = 0;
    Crt_AtexitMapOnexitResult(RetOnly_249);
  }
  _DAT_00cf77e0 =
       ((((byte)(*(ushort *)(param_1 + 8) >> 0xb) | 0xffffffe0) << 9 |
        (*(ushort *)(param_1 + 8) & 0x7e0) >> 5) << 7 | *(byte *)(param_1 + 8) & 0x1f) << 3;
  uVar1 = *(ushort *)(param_1 + 10);
  StoreInt_Bytes_Or_0xffffffe0_Shl9(uVar1 >> 0xb,uVar1 >> 5 & 0xff3f,(byte)uVar1 & 0x1f);
  uVar1 = *(ushort *)(param_1 + 8);
  uVar2 = *(ushort *)(param_1 + 10);
  _DAT_00cf77e8 =
       (((int)((uint)*(ushort *)(&DAT_00c0fb80 + (uVar1 >> 5 & 0x3f) * 2) +
              (uint)*(ushort *)(&DAT_00c0fb00 + (uVar2 >> 5 & 0x3f) * 2)) >> 8 & 0xffU |
        ((int)((uint)*(ushort *)(&DAT_00c0fac0 + (uint)(uVar1 >> 0xb) * 2) +
              (uint)*(ushort *)(&DAT_00c0fa80 + (uint)(uVar2 >> 0xb) * 2)) >> 8 & 0xffU | 0xffffffe0
        ) << 9) << 7 |
       (int)((uint)*(ushort *)(&DAT_00c0fac0 + (uVar1 & 0x1f) * 2) +
            (uint)*(ushort *)(&DAT_00c0fa80 + (uVar2 & 0x1f) * 2)) >> 8 & 0xffU) << 3;
  uVar1 = *(ushort *)(param_1 + 8);
  uVar2 = *(ushort *)(param_1 + 10);
  _DAT_00cf77ec =
       (((int)((uint)*(ushort *)(&DAT_00c0fb00 + (uVar1 >> 5 & 0x3f) * 2) +
              (uint)*(ushort *)(&DAT_00c0fb80 + (uVar2 >> 5 & 0x3f) * 2)) >> 8 & 0xffU |
        ((int)((uint)*(ushort *)(&DAT_00c0fa80 + (uint)(uVar1 >> 0xb) * 2) +
              (uint)*(ushort *)(&DAT_00c0fac0 + (uint)(uVar2 >> 0xb) * 2)) >> 8 & 0xffU | 0xffffffe0
        ) << 9) << 7 |
       (int)((uint)*(ushort *)(&DAT_00c0fa80 + (uVar1 & 0x1f) * 2) +
            (uint)*(ushort *)(&DAT_00c0fac0 + (uVar2 & 0x1f) * 2)) >> 8 & 0xffU) << 3;
  uVar3 = *param_3;
  uVar5 = param_3[1];
  if (uVar5 <= param_3[3]) {
    local_c = (int *)(param_2 + uVar5 * 4);
    do {
      uVar6 = *param_3;
      uVar7 = (uint)(*(byte *)(param_1 + 0xc + uVar5) >> ((char)uVar3 * '\x02' & 0x1fU));
      if (uVar6 <= param_3[2]) {
        do {
          iVar4 = (*param_4)();
          *(uint *)(*local_c + uVar6 * 4) =
               *(uint *)(&DAT_00cf77e0 + (uVar7 & 3) * 4) & 0xffffff | iVar4 << 0x18;
          uVar6 = uVar6 + 1;
          uVar7 = uVar7 >> 2;
        } while (uVar6 <= param_3[2]);
      }
      *local_c = *local_c + param_3[4] * 4;
      local_c = local_c + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 <= param_3[3]);
  }
  return;
}

