
void __fastcall KeyBinding_WriteUtf8Codepoint(uint param_1,byte *param_2)

{
  byte bVar1;
  
  if (param_2 == (byte *)0x0) {
    return;
  }
  if (0x7f < param_1) {
    if (param_1 < 0x800) {
      *param_2 = (byte)(param_1 >> 6) | 0xc0;
      param_2[1] = (byte)param_1 & 0x3f | 0x80;
      param_2[2] = 0;
      return;
    }
    if (param_1 < 0x10000) {
      bVar1 = (byte)(param_1 >> 0xc) | 0xe0;
    }
    else if (param_1 < 0x200000) {
      *param_2 = (byte)(param_1 >> 0x12) | 0xf0;
      param_2 = param_2 + 1;
      bVar1 = (byte)(param_1 >> 0xc) & 0x3f | 0x80;
    }
    else {
      bVar1 = (byte)(param_1 >> 0x18);
      if (param_1 < 0x400000) {
        *param_2 = bVar1 | 0xf8;
        param_2[1] = (byte)(param_1 >> 0x12) & 0x3f | 0x80;
        param_2 = param_2 + 2;
        bVar1 = (byte)(param_1 >> 0xc) & 0x3f | 0x80;
      }
      else {
        if (0x7fffffff < param_1) goto LAB_0041ac08;
        *param_2 = bVar1 >> 6 | 0xfc;
        param_2[1] = bVar1 & 0x3f | 0x80;
        param_2[2] = (byte)(param_1 >> 0x12) & 0x3f | 0x80;
        param_2 = param_2 + 3;
        bVar1 = (byte)(param_1 >> 0xc) & 0x3f | 0x80;
      }
    }
    *param_2 = bVar1;
    param_2[1] = (byte)(param_1 >> 6) & 0x3f | 0x80;
    param_2 = param_2 + 2;
    param_1 = (uint)((byte)param_1 & 0x3f | 0x80);
  }
  *param_2 = (byte)param_1;
  param_2 = param_2 + 1;
LAB_0041ac08:
  *param_2 = 0;
  return;
}

