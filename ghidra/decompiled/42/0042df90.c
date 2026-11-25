
void __fastcall TheWindowProcedure_BeginNcDrag(HWND param_1,uint param_2,undefined4 param_3)

{
  DAT_00884e68 = 0;
  DAT_00884e60 = param_2;
  if ((param_2 != 2) && ((param_2 < 10 || (0x11 < param_2)))) {
    DAT_00884e64 = 0;
    return;
  }
  SetFocus(param_1);
  GetWindowRect(param_1,(LPRECT)&DAT_00884e0c);
  DAT_00884e54 = (int)(short)param_3;
  DAT_00884e58 = (int)param_3._2_2_;
  SetCapture(param_1);
  DAT_00884e64 = 1;
  return;
}

