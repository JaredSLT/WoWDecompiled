
float10 __fastcall ReturnFloatAtIndirectPlus10(int param_1)

{
  return (float10)*(float *)(*(int *)(param_1 + 8) + 0x10);
}

