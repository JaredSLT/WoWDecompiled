
void __thiscall PackBiased565_MaskFfe0Fffe(ushort *param_1,byte param_2,byte param_3,byte param_4)

{
  *param_1 = ((param_2 | 0xffe0) << 6 | param_3 & 0xfffe) << 4 | (ushort)param_4;
  return;
}

