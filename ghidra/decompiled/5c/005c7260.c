
void __fastcall
CGxFont_MeasureLineOrUnbroken(undefined4 param_1,char *param_2,float param_3,float param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  if ((((DAT_007ffd74 <= param_3) && (param_4 < DAT_007ffd74 == (param_4 == DAT_007ffd74))) &&
      (param_2 != (char *)0x0)) && (*param_2 != '\0')) {
    if ((char)param_9 < '\0') {
      CGxFont_MeasureUnbrokenToNewline(param_3,param_5,param_6,param_7,param_9);
      return;
    }
    CGxFont_WrapToWidthBreak(param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    return;
  }
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  return;
}

