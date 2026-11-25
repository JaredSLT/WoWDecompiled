
void __thiscall Expand565Word_Shift9_7_3(int *param_1,ushort *param_2)

{
  *param_1 = ((((byte)(*param_2 >> 0xb) | 0xffffffe0) << 9 | (*param_2 & 0x7e0) >> 5) << 7 |
             (byte)*param_2 & 0x1f) << 3;
  return;
}

