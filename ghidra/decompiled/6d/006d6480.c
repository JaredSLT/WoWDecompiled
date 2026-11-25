
float10 __fastcall KeyFrac_LerpFloat48_Or_DAT_007ffd74(undefined4 param_1,int param_2)

{
  float local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_2 + 4) == 0) {
    return (float10)DAT_007ffd74;
  }
  KeyFrac_Wrap_0xb40_WriteOuts(param_2 + 8,&local_10,&local_8,&local_c);
  return ((float10)*(float *)(param_2 + 0x48 + local_c * 4) -
         (float10)*(float *)(param_2 + 0x48 + local_8 * 4)) * (float10)local_10 +
         (float10)*(float *)(param_2 + 0x48 + local_8 * 4);
}

