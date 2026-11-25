
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Float_Return1IfBiasDiffWithinAbs(float param_1,undefined4 param_2,float param_3)

{
  undefined2 extraout_var;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)crt_cintrindisp2_BiasIfUnderGlobal(param_1);
  param_1 = (float)fVar1;
  fVar2 = (float10)crt_cintrindisp2_BiasIfUnderGlobal(param_2);
  fVar3 = ABS((float10)param_1 - fVar2);
  fVar1 = (float10)ABS(param_3);
  if (fVar3 < fVar1) {
    return CONCAT31((int3)(CONCAT22(extraout_var,
                                    (ushort)(fVar3 < fVar1) << 8 |
                                    (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                                    (ushort)(fVar3 == fVar1) << 0xe) >> 8),1);
  }
  if (fVar2 <= (float10)param_1) {
    fVar2 = fVar2 + (float10)_DAT_00b42b3c;
  }
  else {
    param_1 = _DAT_00b42b3c + param_1;
  }
  if (ABS((float10)param_1 - fVar2) < (float10)ABS(param_3)) {
    return 1;
  }
  return 0;
}

