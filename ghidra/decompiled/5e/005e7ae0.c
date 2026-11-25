
char * __fastcall MirrorTimerTypeToken(int param_1)

{
  if (param_1 == 0) {
    return s_EXHAUSTION_00860520;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return s_UNKNOWN_00838044;
    }
    return s_FEIGNDEATH_00860534;
  }
  return s_BREATH_0086052c;
}

