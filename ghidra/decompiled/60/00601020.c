
void __thiscall Unit_BiasStoreC98ClearFour(int param_1,undefined4 param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)crt_cintrindisp2_BiasIfUnderGlobal(param_2);
  *(float *)(param_1 + 0xc98) = (float)fVar1;
  *(undefined4 *)(param_1 + 0xc9c) = 0;
  *(undefined4 *)(param_1 + 0xca0) = 0;
  *(undefined4 *)(param_1 + 0xca4) = 0;
  *(undefined4 *)(param_1 + 0xca8) = 0;
  return;
}

