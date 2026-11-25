
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Crt_RoundDoubleViaFrnd(double param_1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  
  uVar2 = Crt_ReturnFpuControlWord(DAT_00875f00,0xffff);
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = Crt_ClassifyDoubleInfOrNan();
    if (0 < iVar3) {
      if (iVar3 < 3) {
        Crt_ReturnFpuControlWord(uVar2,0xffff);
        return (float10)param_1;
      }
      if (iVar3 == 3) {
        fVar4 = (float10)Crt_Except1();
        return fVar4;
      }
    }
    dVar1 = param_1 + _DAT_007ffe80;
    uVar5 = 8;
  }
  else {
    fVar4 = (float10)__frnd(SUB84(param_1,0),(int)((ulonglong)param_1 >> 0x20));
    dVar1 = (double)fVar4;
    if ((dVar1 == param_1) || ((uVar2 & 0x20) != 0)) {
      Crt_ReturnFpuControlWord(uVar2,0xffff);
      return (float10)dVar1;
    }
    uVar5 = 0x10;
  }
  fVar4 = (float10)Crt_Except2(uVar5,0xb,param_1,dVar1,uVar2);
  return fVar4;
}

