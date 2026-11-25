
float10 CGxFont_ScaledField50OrFloor(int param_1,char param_2)

{
  int iVar1;
  float10 fVar2;
  float10 extraout_ST0;
  
  if (param_2 == '\0') {
    fVar2 = (float10)Crt_Step_2((double)*(float *)(param_1 + 0x50));
    return fVar2;
  }
  Float_ReturnOrTruncateScaled();
  iVar1 = CGxFont_GetSizeField24c();
  return (extraout_ST0 / (float10)iVar1) * (float10)*(float *)(param_1 + 0x50);
}

