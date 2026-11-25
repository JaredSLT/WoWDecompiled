
undefined4 __thiscall CSimpleFontString_DrawSnapScaledXYIfE0(int param_1,undefined4 param_2,int param_3,float param_4)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xe0) != 0) {
    iVar2 = param_3;
    if (param_3 == 0) {
      iVar2 = SStr_Len(param_2);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x120);
    uVar6 = *(undefined4 *)(param_1 + 0x108);
    fVar4 = param_4 * *(float *)(param_1 + 0x7c);
    uVar7 = 0;
    puVar5 = &param_3;
    fVar3 = (float10)FontString_ReturnE4OrStoreLineH(1);
    uVar1 = HTEXTFONT_SnapFlagsDrawStoreScaledXY((float)(fVar3 * (float10)*(float *)(param_1 + 0x7c)),fVar4,iVar2,puVar5,
                         uVar6,uVar7,uVar1);
  }
  return uVar1;
}

