
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 crt_cintrindisp2_BiasIfUnderGlobal(void)

{
  float10 fVar1;
  
  fVar1 = (float10)thunk___cintrindisp2();
  if (fVar1 < (float10)DAT_007ffd74) {
    fVar1 = fVar1 + (float10)_DAT_0080295c;
  }
  return fVar1;
}

