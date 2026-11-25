
float10 Crt_Except1(undefined4 param_1,double param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  float10 fVar2;
  
  if (DAT_00831ac8 == 0) {
    fVar2 = (float10)Crt_RaiseExc(1,param_1,param_2,0,param_2,param_3);
    return fVar2;
  }
  puVar1 = (undefined4 *)Crt_ErrnoPtr();
  *puVar1 = 0x21;
  Crt_ReturnFpuControlWord();
  return (float10)param_2;
}

