
float10 __thiscall CSimpleFontString_MeasureArgWidthE0(int param_1,undefined4 param_2,int param_3)

{
  float10 fVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float local_8;
  
  local_8 = 0.0;
  if (*(int *)(param_1 + 0xe0) != 0) {
    if (param_3 == 0) {
      param_3 = SStr_Len(param_2);
    }
    uVar5 = *(undefined4 *)(param_1 + 0x120);
    uVar3 = *(undefined4 *)(param_1 + 0x108);
    uVar4 = 0;
    pfVar2 = &local_8;
    fVar1 = (float10)FontString_ReturnE4OrStoreLineH(1);
    HText_DrawFlagsStoreScaledXY(param_3,(float)(fVar1 * (float10)*(float *)(param_1 + 0x7c)),pfVar2,uVar3,uVar4,
                 uVar5);
    return (float10)local_8 / (float10)*(float *)(param_1 + 0x7c);
  }
  return (float10)0.0;
}

