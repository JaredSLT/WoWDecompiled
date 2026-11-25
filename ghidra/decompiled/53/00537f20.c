
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall ServerLink_RatesAndRingMeanUnderCs(int param_1,float *param_2,float *param_3,uint *param_4)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  Import_EnterCriticalSection();
  iVar3 = thunk_ServerLink_TruncTickOrTsc();
  fVar2 = (float)(uint)(iVar3 - *(int *)(param_1 + 0x1abc)) * _DAT_00801360;
  uVar6 = 0;
  *param_2 = ((float)*(uint *)(param_1 + 0x1ab8) * _DAT_008090d8) / fVar2;
  *param_3 = ((float)*(uint *)(param_1 + 0x1ab4) * _DAT_008090d8) / fVar2;
  uVar5 = *(uint *)(param_1 + 0x1aac);
  uVar1 = *(uint *)(param_1 + 0x1ab0);
  uVar4 = 0;
  if (uVar5 != uVar1) {
    do {
      if ((0xf < uVar5) && (uVar5 = 0, uVar1 == 0)) break;
      uVar4 = uVar4 + *(int *)(param_1 + 0x1a6c + uVar5 * 4);
      uVar6 = uVar6 + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar1);
    if (uVar6 != 0) {
      uVar4 = uVar4 / uVar6;
      goto LAB_00537fd4;
    }
  }
  uVar4 = 0;
LAB_00537fd4:
  *param_4 = uVar4;
  Import_LeaveCriticalSection_3();
  return;
}

