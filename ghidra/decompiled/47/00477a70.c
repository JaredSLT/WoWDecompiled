
void __fastcall
CharComponent_Mode0RenderPrep_Mode1Store_b422d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int *param_7,undefined4 *param_8)

{
  if (param_1 == 0) {
    if (DAT_00b42724 == '\0') {
      CCharacterComponent_RenderPrepAll();
    }
  }
  else if (param_1 == 1) {
    *param_7 = param_2 * 2;
    *param_8 = *(undefined4 *)(DAT_00b422d8 + param_5 * 4);
    return;
  }
  return;
}

