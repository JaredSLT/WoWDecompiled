
float10 __fastcall CSimpleFontString_CacheStringHeight100(int param_1)

{
  char *pcVar1;
  float10 fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  
  if ((*(float *)(param_1 + 0x100) == DAT_007ffd74) && (*(int *)(param_1 + 0xe0) != 0)) {
    fVar2 = (float10)CLayoutFrame_GetHeight();
    fVar3 = (float)fVar2;
    fVar2 = (float10)CLayoutFrame_GetWidth(fVar3);
    pcVar1 = (char *)CSimpleFontString_EllipsizeIntoCf0cc0((float)fVar2,fVar3);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      uVar6 = *(undefined4 *)(param_1 + 0x120);
      fVar5 = *(float *)(param_1 + 0xf4) * *(float *)(param_1 + 0x7c);
      iVar4 = param_1 + 0x108;
      fVar2 = (float10)(**(code **)(*(int *)(param_1 + 0x24) + 0x1c))(iVar4,fVar5,uVar6);
      fVar3 = (float)(fVar2 * (float10)*(float *)(param_1 + 0x7c));
      fVar2 = (float10)FontString_ReturnE4OrStoreLineH(1);
      fVar2 = (float10)HText_MeasureFlagsReturnScaleY((float)(fVar2 * (float10)*(float *)(param_1 + 0x7c)),fVar3,iVar4
                                    ,fVar5,uVar6);
      *(float *)(param_1 + 0x100) = (float)(fVar2 / (float10)*(float *)(param_1 + 0x7c));
    }
  }
  return (float10)*(float *)(param_1 + 0x100);
}

