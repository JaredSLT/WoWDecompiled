
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Crt_FrexpDoubleStoreExp(double param_1,undefined4 *param_2)

{
  double dVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  
  uVar2 = Crt_ReturnFpuControlWord(0x133f,0xffff);
  uVar5 = (undefined4)((ulonglong)param_1 >> 0x20);
  if ((param_1._6_2_ & 0x7ff0) != 0x7ff0) {
    fVar4 = (float10)Crt_DoubleToFloat10StoreExp(SUB84(param_1,0),uVar5,param_2);
    Crt_ReturnFpuControlWord(uVar2,0xffff);
    return (float10)(double)fVar4;
  }
  *param_2 = 0xffffffff;
  iVar3 = Crt_ClassifyDoubleInfOrNan(SUB84(param_1,0),uVar5);
  if (0 < iVar3) {
    dVar1 = _DAT_0082f4d8;
    if (iVar3 < 3) goto LAB_007fd94c;
    if (iVar3 == 3) {
      fVar4 = (float10)Crt_Except1();
      return fVar4;
    }
  }
  dVar1 = param_1 + _DAT_007ffe80;
LAB_007fd94c:
  fVar4 = (float10)Crt_Except2(8,0x17,param_1,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),uVar2)
  ;
  return fVar4;
}

