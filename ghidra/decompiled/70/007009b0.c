
void __fastcall StoreByte24_OrShift15Mask1ff(uint *param_1,uint param_2)

{
  if (param_2 == 0xff) {
    param_2 = *param_1 >> 0xf & 0x1ff;
  }
  *param_1 = *param_1 & 0xffffff ^ param_2 << 0x18;
  return;
}

