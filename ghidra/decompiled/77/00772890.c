
float10 __fastcall CSimpleFontString_MeasureWidthFc(int param_1)

{
  float *pfVar1;
  char *pcVar2;
  undefined4 uVar3;
  float10 fVar4;
  float fVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  pfVar1 = (float *)(param_1 + 0xfc);
  if ((*(float *)(param_1 + 0xfc) == DAT_007ffd74) && (*(int *)(param_1 + 0xe0) != 0)) {
    fVar4 = (float10)CLayoutFrame_GetHeight();
    fVar5 = (float)fVar4;
    fVar4 = (float10)CLayoutFrame_GetWidth(fVar5);
    pcVar2 = (char *)CSimpleFontString_EllipsizeIntoCf0cc0((float)fVar4,fVar5);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      uVar9 = *(undefined4 *)(param_1 + 0x120);
      uVar7 = *(undefined4 *)(param_1 + 0x108);
      uVar8 = 0;
      pfVar6 = pfVar1;
      fVar4 = (float10)FontString_ReturnE4OrStoreLineH(1);
      fVar5 = (float)(fVar4 * (float10)*(float *)(param_1 + 0x7c));
      uVar3 = SStr_Len(pcVar2);
      HText_DrawFlagsStoreScaledXY(uVar3,fVar5,pfVar6,uVar7,uVar8,uVar9);
      *pfVar1 = *pfVar1 / *(float *)(param_1 + 0x7c);
    }
  }
  return (float10)*pfVar1;
}

