
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxFont_ScaleExtentsFromLineCount(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float10 extraout_ST0;
  float10 fVar5;
  
  iVar3 = *(int *)(param_1 + 0x9c);
  pfVar1 = (float *)(param_1 + 0x70);
  *pfVar1 = *(float *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x28);
  if (iVar3 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x5c) < '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x54) == 2) {
    fVar2 = *(float *)(param_1 + 0x3c);
LAB_005cdfca:
    *pfVar1 = fVar2 + *pfVar1;
  }
  else if (*(int *)(param_1 + 0x54) == 1) {
    fVar2 = *(float *)(param_1 + 0x3c) * _DAT_007ffa24;
    goto LAB_005cdfca;
  }
  iVar4 = TheTruncateItCalls();
  fVar5 = (float10)iVar3 * (float10)*(float *)(param_1 + 0x1c) +
          ((float10)iVar4 / extraout_ST0) * (float10)(iVar3 + -1);
  if (*(int *)(param_1 + 0x50) == 0) {
    fVar5 = (float10)*(float *)(param_1 + 0x40);
  }
  else if (*(int *)(param_1 + 0x50) == 1) {
    *(float *)(param_1 + 0x74) =
         (float)(((float10)*(float *)(param_1 + 0x40) - fVar5) * (float10)_DAT_007ffa24 +
                 (float10)*(float *)(param_1 + 0x74) + fVar5);
    goto LAB_005ce01d;
  }
  *(float *)(param_1 + 0x74) = (float)(fVar5 + (float10)*(float *)(param_1 + 0x74));
LAB_005ce01d:
  fVar5 = (float10)Crt_RoundDoubleViaFrnd((double)((float)DAT_00c2b9a4 * *pfVar1));
  *pfVar1 = (float)fVar5;
  fVar5 = (float10)Crt_RoundDoubleViaFrnd((double)((float)DAT_00c2b9a0 * *(float *)(param_1 + 0x74)));
  *(float *)(param_1 + 0x74) = (float)fVar5;
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}

