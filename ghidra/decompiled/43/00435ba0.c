
void __fastcall SetWindowPos_rect_flags_14(HWND param_1,int *param_2)

{
  SetWindowPos(param_1,(HWND)0x0,param_2[1],*param_2,param_2[3] - param_2[1],param_2[2] - *param_2,
               0x14);
  return;
}

