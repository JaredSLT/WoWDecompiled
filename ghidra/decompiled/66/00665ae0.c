
void LimbVec_IngestLen0xffBytes(int param_1,int *param_2)

{
  int local_8;
  
  AccumulateLen_Mul_0xff_ClampRemain(&local_8,&param_1);
  LimbVec_LoadLittleEndianBytes(param_1);
  if (param_2 != (int *)0x0) {
    *param_2 = local_8 + param_1;
  }
  return;
}

