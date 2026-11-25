
void __fastcall Interp565Dwords_C0fac0_ZeroSlot3(ushort *param_1,int *param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  uVar3 = ((byte)(uVar1 >> 0xb) | 0xffffffe0) << 9;
  if (param_1[1] < uVar1) {
    *param_2 = ((uVar3 | (uVar1 & 0x7e0) >> 5) << 7 | (byte)*param_1 & 0x1f) << 3;
    param_2[1] = ((((byte)(param_1[1] >> 0xb) | 0xffffffe0) << 9 | (param_1[1] & 0x7e0) >> 5) << 7 |
                 (byte)param_1[1] & 0x1f) << 3;
    uVar1 = param_1[1];
    uVar2 = *param_1;
    param_2[2] = (((int)((uint)*(ushort *)(&DAT_00c0fb80 + (uVar2 >> 5 & 0x3f) * 2) +
                        (uint)*(ushort *)(&DAT_00c0fb00 + (uVar1 >> 5 & 0x3f) * 2)) >> 8 & 0xffU |
                  ((int)((uint)*(ushort *)(&DAT_00c0fac0 + (uint)(uVar2 >> 0xb) * 2) +
                        (uint)*(ushort *)(&DAT_00c0fa80 + (uint)(uVar1 >> 0xb) * 2)) >> 8 & 0xffU |
                  0xffffffe0) << 9) << 7 |
                 (uint)*(ushort *)(&DAT_00c0fac0 + (uVar2 & 0x1f) * 2) +
                 (uint)*(ushort *)(&DAT_00c0fa80 + (uVar1 & 0x1f) * 2) >> 8 & 0xff) << 3;
    uVar1 = param_1[1];
    uVar2 = *param_1;
    param_2[3] = (((int)((uint)*(ushort *)(&DAT_00c0fb00 + (uVar2 >> 5 & 0x3f) * 2) +
                        (uint)*(ushort *)(&DAT_00c0fb80 + (uVar1 >> 5 & 0x3f) * 2)) >> 8 & 0xffU |
                  ((int)((uint)*(ushort *)(&DAT_00c0fa80 + (uint)(uVar2 >> 0xb) * 2) +
                        (uint)*(ushort *)(&DAT_00c0fac0 + (uint)(uVar1 >> 0xb) * 2)) >> 8 & 0xffU |
                  0xffffffe0) << 9) << 7 |
                 (int)((uint)*(ushort *)(&DAT_00c0fa80 + (uVar2 & 0x1f) * 2) +
                      (uint)*(ushort *)(&DAT_00c0fac0 + (uVar1 & 0x1f) * 2)) >> 8 & 0xffU) << 3;
    return;
  }
  *param_2 = ((uVar3 | (uVar1 & 0x7e0) >> 5) << 7 | (byte)*param_1 & 0x1f) << 3;
  param_2[1] = ((((byte)(param_1[1] >> 0xb) | 0xffffffe0) << 9 | (param_1[1] & 0x7e0) >> 5) << 7 |
               (byte)param_1[1] & 0x1f) << 3;
  uVar1 = param_1[1];
  uVar2 = *param_1;
  param_2[2] = ((((uVar2 >> 5 & 0x3f) + (uVar1 >> 5 & 0x3f)) / 2 |
                (((uint)(uVar2 >> 0xb) + (uint)(uVar1 >> 0xb)) / 2 | 0xffffffe0) << 9) << 7 |
               ((uVar2 & 0x1f) + (uVar1 & 0x1f)) / 2) << 3;
  param_2[3] = 0;
  return;
}

