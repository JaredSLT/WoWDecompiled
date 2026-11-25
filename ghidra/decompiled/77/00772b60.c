
undefined4 __thiscall
CSimpleFontString_DrawByStrLenE0(int param_1,undefined4 param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xe0) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x120);
    uVar3 = *(undefined4 *)(param_1 + 0x108);
    param_3 = param_3 * *(float *)(param_1 + 0x7c);
    uVar4 = 0;
    fVar2 = (float10)FontString_ReturnE4OrStoreLineH(1);
    uVar1 = HTEXTFONT_SnapFlagsDrawByStrLen((float)(fVar2 * (float10)*(float *)(param_1 + 0x7c)),param_3,param_4,
                         param_5,uVar3,uVar4,uVar1);
  }
  return uVar1;
}

