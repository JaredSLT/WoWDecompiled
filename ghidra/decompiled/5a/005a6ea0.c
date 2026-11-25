
void __thiscall RepackBiased565_MaskFfe0Fffe(ushort *param_1,ushort *param_2)

{
  *param_1 = ((*param_2 >> 0xb | 0xffe0) << 6 | ((byte)(*param_2 >> 5) & 0x3f) & 0xfffe) << 4 |
             (ushort)((byte)*param_2 & 0x1f);
  return;
}

