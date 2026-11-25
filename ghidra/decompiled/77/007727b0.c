
float10 __thiscall FontString_ReturnE4OrStoreLineH(int param_1,char param_2)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = *(float *)(param_1 + 0xe4);
  if (((param_2 != '\0') && (*(int *)(param_1 + 0xe0) != 0)) &&
     ((*(uint *)(param_1 + 0x120) & 0x200) != 0)) {
    GetField20OrError57();
    fVar2 = (float10)CGxFont_Size24cOverScaleOrError();
    CSimpleTop_StoreScaledXY(0,(float)(fVar2 / (float10)*(float *)(param_1 + 0x7c)));
  }
  return (float10)fVar1;
}

