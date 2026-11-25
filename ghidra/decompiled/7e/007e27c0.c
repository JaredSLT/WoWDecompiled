
void __fastcall AF_LoadGlyphAfterMetrics(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_3 + 0x10);
  iVar2 = *(int *)(param_2 + 4);
  iVar3 = *(int *)(param_3 + 0x14);
  iVar4 = *(int *)(iVar2 + 0x74);
  if ((*(int *)(param_1 + 0xc) != iVar2) || (*(int *)(param_1 + 0x10) != iVar4)) {
    *(int *)(param_1 + 0xc) = iVar2;
    if ((iVar4 == 0) && (iVar4 = FT_af_AllocMetricsInitOrCopy(0), iVar4 != 0)) {
      return;
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 0x74);
    iVar4 = *(int *)(iVar2 + 0x74);
  }
  if ((*(int *)(iVar4 + 0x124) != iVar1) || (*(int *)(iVar4 + 0x128) != iVar3)) {
    MulFix_ScaleSnapDeltaBlock(iVar3);
  }
  Outline_ZeroCountsAndCopy();
  AF_LoadRenderOrFillSegments(param_5 | 0x401,0);
  return;
}

