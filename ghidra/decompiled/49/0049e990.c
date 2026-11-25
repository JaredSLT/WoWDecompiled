
void __fastcall ChatType_PackColor(uint *param_1,int param_2)

{
  if (0x5d < param_2) {
    *param_1 = 0xffffffff;
    return;
  }
  param_2 = param_2 * 0x43;
  *param_1 = (((byte)(&DAT_00b4e558)[param_2] | 0xffffff00) << 8 |
             (uint)(byte)(&DAT_00b4e559)[param_2]) << 8 | (uint)(byte)(&DAT_00b4e55a)[param_2];
  return;
}

