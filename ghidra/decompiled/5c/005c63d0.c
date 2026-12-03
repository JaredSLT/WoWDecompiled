
void __fastcall Store_Apply_008066d8_0073ff3f_Field4Clear(int param_1,undefined4 *param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 8) != 0) {
      fVar1 = (float10)Apply_008066d8_0073ff3f_Field4Clear(param_2[1]);
      fVar2 = (float10)Apply_008066d8_0073ff3f_Field4Clear(*param_2);
      *param_3 = (float)fVar2;
      param_3[1] = (float)fVar1;
      param_3[2] = 1.0;
      return;
    }
  }
  else if (*(int *)(param_1 + 8) != 0) {
    fVar1 = (float10)Apply_008066d8_0073ff3f_Field4Set(param_2[1]);
    fVar2 = (float10)Apply_008066d8_0073ff3f_Field4Set(*param_2);
    *param_3 = (float)fVar2;
    param_3[1] = (float)fVar1;
    param_3[2] = 1.0;
  }
  return;
}

