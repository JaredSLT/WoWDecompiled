
float10 __fastcall Cursor8_Base10_ReadF32(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8));
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 4;
  return (float10)fVar1;
}

