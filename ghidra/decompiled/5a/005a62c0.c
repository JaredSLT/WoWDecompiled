
int __fastcall Blp_DecodeMip_ScaledSize(int param_1,uint param_2)

{
  if (((4 < param_1) && (param_1 < 8)) && (param_2 < 5)) {
    param_2 = 4;
  }
  return (param_2 >> ((byte)*(undefined4 *)(&DAT_0085c868 + param_1 * 4) & 0x1f)) *
         *(int *)(&DAT_0085c88c + param_1 * 4);
}

