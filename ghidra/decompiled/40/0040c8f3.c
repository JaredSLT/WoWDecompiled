
float10 Crt_Except2ReturnFloat10(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                    double param_5,undefined4 param_6)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = Crt_HandleExc(param_1,&param_5,param_6);
  if (iVar1 == 0) {
    Crt_RaiseFloatException();
  }
  iVar1 = Crt_MapFlagByteToCode(param_1);
  if ((DAT_00831ac8 == 0) && (iVar1 != 0)) {
    fVar2 = (float10)Crt_RaiseExc(iVar1,param_2,param_3,param_4,param_5,param_6);
    return fVar2;
  }
  Crt_SetErrnoEdorRange(iVar1);
  Crt_ReturnFpuControlWord();
  return (float10)param_5;
}

