
float10 Crt_AddDoublesOrSetEdom(undefined4 param_1,double param_2,double param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  float10 fVar2;
  
  if (DAT_00831ac8 == 0) {
    fVar2 = (float10)Crt_RaiseExc(1,param_1,param_2,param_3,param_2 + param_3,param_4);
    return fVar2;
  }
  puVar1 = (undefined4 *)Crt_ErrnoPtr();
  *puVar1 = 0x21;
  Crt_ReturnFpuControlWord();
  return (float10)(param_2 + param_3);
}

