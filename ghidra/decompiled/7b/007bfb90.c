
void __fastcall ByteFill_ShortFallOrAlignMiddle(undefined1 *param_1,undefined1 param_2,uint param_3)

{
  if (param_3 < 0x10) {
    switch(param_3) {
    case 0xf:
      param_1[0xe] = param_2;
    case 0xe:
      param_1[0xd] = param_2;
    case 0xd:
      param_1[0xc] = param_2;
    case 0xc:
      param_1[0xb] = param_2;
    case 0xb:
      param_1[10] = param_2;
    case 10:
      param_1[9] = param_2;
    case 9:
      param_1[8] = param_2;
    case 8:
      param_1[7] = param_2;
    case 7:
      param_1[6] = param_2;
    case 6:
      param_1[5] = param_2;
    case 5:
      param_1[4] = param_2;
    case 4:
      param_1[3] = param_2;
    case 3:
      param_1[2] = param_2;
    case 2:
      param_1[1] = param_2;
    case 1:
      *param_1 = param_2;
      return;
    }
  }
  else {
    ByteFill_AlignDwordMiddle(param_3);
  }
  return;
}

