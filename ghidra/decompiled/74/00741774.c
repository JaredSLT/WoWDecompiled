
uint crt_sqrt_fload_stub(uint param_1,uint param_2)

{
  uint uVar1;
  undefined1 in_ZF;
  short in_FPUControlWord;
  
  __fload_withFB();
  if ((bool)in_ZF) {
    if (((param_2 & 0xfffff) != 0) || (param_1 != 0)) {
      uVar1 = crt_libm_Bit19To7Or1();
      goto LAB_007417fb;
    }
    param_1 = param_2 & 0x80000000;
    param_2 = 0;
joined_r0x007417ec:
    if (param_1 == 0) {
LAB_0074179e:
      if (DAT_00883918 != 0) {
        return param_2;
      }
      uVar1 = __math_exit();
      return uVar1;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      param_2 = Code_8b542404();
    }
    if ((param_2 & 0x80000000) == 0) goto LAB_0074179e;
    if (((param_2 & 0x7ff00000) == 0) && ((param_2 & 0xfffff) == 0)) goto joined_r0x007417ec;
  }
  uVar1 = 1;
LAB_007417fb:
  if (DAT_00883918 != 0) {
    return uVar1;
  }
  uVar1 = __startOneArgErrorHandling();
  return uVar1;
}

