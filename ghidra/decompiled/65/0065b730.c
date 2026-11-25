
void __fastcall Utf8_SkipContMaskC0(int param_1,int param_2,int param_3)

{
  for (; ((0 < param_2 && (*(byte *)(param_1 + param_2) != 0)) &&
         ((*(byte *)(param_1 + param_2) & 0xc0) == 0x80)); param_2 = param_2 + param_3) {
  }
  return;
}

