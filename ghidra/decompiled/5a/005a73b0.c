
void __fastcall InterpBiased565_C0fb80_Fe_ZeroWord3(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  uVar3 = (uVar1 >> 0xb | 0xffe0) << 6;
  if (param_1[1] < uVar1) {
    *param_2 = (ushort)((uVar3 | ((byte)(uVar1 >> 5) & 0x3f) & 0xfffe) << 4) |
               (ushort)((byte)*param_1 & 0x1f);
    param_2[1] = ((param_1[1] >> 0xb | 0xffe0) << 6 | ((byte)(param_1[1] >> 5) & 0x3f) & 0xfffe) <<
                 4 | (ushort)((byte)param_1[1] & 0x1f);
    uVar1 = param_1[1];
    uVar2 = *param_1;
    param_2[2] = (ushort)(((uint)*(ushort *)(&DAT_00c0fb80 + (uVar2 >> 5 & 0x3f) * 2) +
                           (uint)*(ushort *)(&DAT_00c0fb00 + (uVar1 >> 5 & 0x3f) * 2) >> 8 & 0xfe |
                          ((uint)*(ushort *)(&DAT_00c0fac0 + (uint)(uVar2 >> 0xb) * 2) +
                           (uint)*(ushort *)(&DAT_00c0fa80 + (uint)(uVar1 >> 0xb) * 2) >> 8 & 0xff |
                          0xffe0) << 6) << 4) |
                 (ushort)((uint)*(ushort *)(&DAT_00c0fac0 + (uVar2 & 0x1f) * 2) +
                          (uint)*(ushort *)(&DAT_00c0fa80 + (uVar1 & 0x1f) * 2) >> 8) & 0xff;
    uVar1 = param_1[1];
    uVar2 = *param_1;
    param_2[3] = (ushort)(((uint)*(ushort *)(&DAT_00c0fb00 + (uVar2 >> 5 & 0x3f) * 2) +
                           (uint)*(ushort *)(&DAT_00c0fb80 + (uVar1 >> 5 & 0x3f) * 2) >> 8 & 0xfe |
                          ((uint)*(ushort *)(&DAT_00c0fa80 + (uint)(uVar2 >> 0xb) * 2) +
                           (uint)*(ushort *)(&DAT_00c0fac0 + (uint)(uVar1 >> 0xb) * 2) >> 8 & 0xff |
                          0xffe0) << 6) << 4) |
                 (ushort)(byte)((uint)*(ushort *)(&DAT_00c0fa80 + (uVar2 & 0x1f) * 2) +
                                (uint)*(ushort *)(&DAT_00c0fac0 + (uVar1 & 0x1f) * 2) >> 8);
    return;
  }
  *param_2 = (ushort)((uVar3 | ((byte)(uVar1 >> 5) & 0x3f) & 0xfffe) << 4) |
             (ushort)((byte)*param_1 & 0x1f);
  param_2[1] = ((param_1[1] >> 0xb | 0xffe0) << 6 | ((byte)(param_1[1] >> 5) & 0x3f) & 0xfffe) << 4
               | (ushort)((byte)param_1[1] & 0x1f);
  uVar1 = param_1[1];
  uVar2 = *param_1;
  param_2[2] = (ushort)((((uVar2 >> 5 & 0x3f) + (uVar1 >> 5 & 0x3f)) / 2 & 0xfe |
                        (((uint)(uVar2 >> 0xb) + (uint)(uVar1 >> 0xb)) / 2 | 0xffe0) << 6) << 4) |
               (ushort)(((uVar2 & 0x1f) + (uVar1 & 0x1f)) / 2);
  param_2[3] = 0;
  return;
}

