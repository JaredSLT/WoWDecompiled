
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Crt_ScaleDoubleByExp(double param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  double dVar4;
  undefined4 uVar5;
  int local_8;
  
  uVar1 = Crt_ReturnFpuControlWord(0x133f,0xffff);
  uVar5 = (undefined4)((ulonglong)param_1 >> 0x20);
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar2 = Crt_ClassifyDoubleInfOrNan(SUB84(param_1,0),uVar5);
    if (0 < iVar2) {
      if (iVar2 < 3) goto LAB_0040c4be;
      if (iVar2 == 3) {
        fVar3 = (float10)Crt_AddDoublesOrSetEdom();
        return fVar3;
      }
    }
    dVar4 = param_1 + _DAT_007ffe80;
    uVar5 = 8;
  }
  else {
    if (param_1 == _DAT_007ffe78) {
LAB_0040c4be:
      Crt_ReturnFpuControlWord(uVar1,0xffff);
      return (float10)param_1;
    }
    fVar3 = (float10)Crt_DoubleToFloat10StoreExp(SUB84(param_1,0),uVar5,&local_8);
    dVar4 = (double)fVar3;
    local_8 = param_2 + local_8;
    if (local_8 < 0xa01) {
      if (local_8 < 0x401) {
        if (local_8 < -0x9fd) {
          dVar4 = 0.0;
        }
        else {
          if (-0x3fe < local_8) {
            fVar3 = (float10)Crt_PackBiasedExpToFloat10(dVar4,local_8);
            Crt_ReturnFpuControlWord(uVar1,0xffff);
            return (float10)(double)fVar3;
          }
          fVar3 = (float10)Crt_PackBiasedExpToFloat10(dVar4,local_8 + 0x600);
          dVar4 = (double)fVar3;
        }
        uVar5 = 0x12;
        goto LAB_0040c5d3;
      }
      fVar3 = (float10)Crt_PackBiasedExpToFloat10(dVar4,local_8 + -0x600);
      dVar4 = (double)fVar3;
    }
    else {
      dVar4 = __copysign(_DAT_0082f4d0,dVar4);
    }
    uVar5 = 0x11;
  }
LAB_0040c5d3:
  fVar3 = (float10)Crt_Except2ReturnFloat10(uVar5,0x19,param_1,(double)param_2,dVar4,uVar1);
  return fVar3;
}

