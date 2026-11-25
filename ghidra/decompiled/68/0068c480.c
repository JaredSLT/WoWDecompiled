
void __fastcall
FillStride4_DAT_00c80978_From_DAT_00c7fbc0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int *param_7,undefined4 *param_8)

{
  if ((param_1 == 1) && (param_5 == 0)) {
    *param_7 = param_2 * 4;
    DayNight_BlendRows_ThenMirrorHalf(&DAT_00c80978,&DAT_00c7fbc0);
    *param_8 = &DAT_00c80978;
  }
  return;
}

