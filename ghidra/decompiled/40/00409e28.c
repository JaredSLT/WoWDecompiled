
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Crt_logb_ReturnExpMinus1(undefined4 param_1,undefined4 param_2)

{
  double dVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  int local_8;
  
  uVar2 = Crt_ReturnFpuControlWord(0x133f,0xffff);
  dVar1 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = Crt_ClassifyDoubleInfOrNan(param_1,(int)((ulonglong)dVar1 >> 0x20));
    if (0 < iVar3) {
      if (iVar3 < 3) {
        Crt_ReturnFpuControlWord(uVar2,0xffff);
        return (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
      }
      if (iVar3 == 3) {
        fVar4 = (float10)Crt_Except1();
        return fVar4;
      }
    }
    dVar1 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) + _DAT_007ffe80;
    uVar5 = 8;
  }
  else {
    if (dVar1 != _DAT_007ffe78) {
      Crt_DoubleToFloat10StoreExp(param_1,(int)(CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) >>
                                0x20),&local_8);
      Crt_ReturnFpuControlWord(uVar2,0xffff);
      return (float10)(local_8 + -1);
    }
    dVar1 = -_DAT_0082f4d0;
    uVar5 = 4;
  }
  fVar4 = (float10)Crt_Except2(uVar5,0x25,
                                CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)),dVar1,
                                uVar2);
  return fVar4;
}

