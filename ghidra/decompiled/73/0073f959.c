
undefined4 crt_pow_fload_stub(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte extraout_CL;
  char extraout_CL_00;
  uint extraout_ECX;
  int extraout_ECX_00;
  int iVar4;
  int extraout_ECX_01;
  bool bVar5;
  short in_FPUControlWord;
  float10 extraout_ST0;
  float10 fVar6;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 fVar7;
  unkbyte10 in_ST7;
  undefined1 auStack_78 [20];
  undefined4 uStack_64;
  undefined1 auStack_e [10];
  undefined4 uStack_4;
  
  uStack_4 = Crt_pow_Core;
  uVar1 = __fload_withFB();
  uStack_4 = (code *)CONCAT22((short)(uVar1 >> 0x10),in_FPUControlWord);
  uVar2 = uVar1;
  if (in_FPUControlWord != 0x27f) {
    auStack_e._6_4_ = 0x73f976;
    uVar1 = Code_8b542404();
    uVar2 = extraout_ECX;
  }
  bVar5 = (uVar2 & 0x7ff00000) == 0x7ff00000;
  if (bVar5) {
    if ((uVar1 & 0xfffff) == 0 && param_3 == 0) {
      auStack_e._6_4_ = 0x73fa3f;
      fVar6 = (float10)__fload_withFB();
      iVar4 = extraout_ECX_01;
      fVar7 = extraout_ST1_01;
      goto LAB_0073fa3f;
    }
    auStack_e._6_4_ = 0x73fa02;
    fVar6 = (float10)__fload_withFB();
    if ((param_4 & 0x80000) == 0) {
      iVar4 = extraout_ECX_00 + 1;
      fVar7 = extraout_ST1_00;
      goto LAB_0073fa3f;
    }
LAB_0073fa0c:
    uVar3 = 1;
  }
  else {
    auStack_e._6_4_ = 0x73f991;
    uVar2 = __fload_withFB();
    if (!bVar5) {
      if (((uVar2 & 0x7ff00000) != 0) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
        if ((param_2 & 0x80000000) != 0) {
          auStack_e._6_4_ = 0x73fb17;
          Code_d9c0d9fc();
          if (extraout_CL_00 == '\0') {
            uVar3 = 1;
            goto LAB_0073f9da;
          }
        }
        auStack_e._6_4_ = 0x73f9b6;
        uVar3 = CRT_fscale_two_to_st0();
        if (DAT_00883918 != 0) {
          return uVar3;
        }
        uVar3 = CRT_fscale_special();
        return uVar3;
      }
      if ((param_4 & 0x7ff00000) == 0) {
        if ((param_4 & 0xfffff) != 0 || param_3 != 0) {
          uVar3 = Code_66813c24();
          return uVar3;
        }
        uVar3 = Code_66813c24();
        return uVar3;
      }
      auStack_e._6_4_ = 0x73fabd;
      uVar3 = Code_d9c0d9fc();
      if ((param_4 & 0x80000000) == 0) {
        if ((param_2._3_1_ >> 7 & extraout_CL) == 0) {
          return uVar3;
        }
        uVar3 = Code_66813c24();
        return uVar3;
      }
      uVar3 = 2;
      goto LAB_0073f9da;
    }
    iVar4 = 0;
    fVar6 = extraout_ST0;
    fVar7 = extraout_ST1;
LAB_0073fa3f:
    if (((param_2 & 0x7ff00000) == 0x7ff00000) && ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
      if ((param_2 & 0x80000) != 0) goto LAB_0073fa0c;
    }
    else if (iVar4 == 0) {
      uStack_64 = 0x73fa6d;
      auStack_e = (undefined1  [10])in_ST7;
      iVar4 = Crt_powhlp_ClassifyInf((double)fVar6,(double)fVar7,auStack_78);
      if (iVar4 == 0) {
        return 0;
      }
      uVar3 = 1;
      goto LAB_0073f9da;
    }
    uVar3 = 7;
  }
LAB_0073f9da:
  if (DAT_00883918 != 0) {
    return uVar3;
  }
  auStack_e._6_4_ = 0x73f9f7;
  uVar3 = CRT_return_st0_after_helper();
  return uVar3;
}

