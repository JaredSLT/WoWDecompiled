
char * __fastcall Button_ButtonStateName(int param_1)

{
  if (param_1 == 0) {
    return s_DISABLED_008536cc;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return s_UNKNOWN_00838044;
    }
    return s_PUSHED_0087a0d0;
  }
  return s_NORMAL_00838484;
}

