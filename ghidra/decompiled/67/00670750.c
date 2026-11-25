
void __thiscall ScaleRgb8_AddFf_KeepAlpha(uint *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  *param_1 = (uint)CONCAT11((char)((uVar1 >> 0x10 & 0xff) * param_2 + 0xff >> 8),
                            (char)((uVar1 >> 8 & 0xff) * param_2 + 0xff >> 8)) << 8 |
             (uVar1 & 0xff) * param_2 + 0xff >> 8 & 0xff | uVar1 & 0xff000000;
  return;
}

