
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall M2Scene_AccumLightsInCellGrid(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  for (iVar1 = *(int *)(param_1 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x68)) {
    LightState_AccumOrInsertPoint();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    Crt_RoundDoubleViaFrnd((double)((*(float *)(param_2 + 4) - *(float *)(param_2 + 0x10)) * _DAT_00ceffec -
                         _DAT_007ffa24));
    uVar4 = TheTruncateItCalls();
    uVar4 = uVar4 & 0x3f;
    Crt_RoundDoubleViaFrnd((double)((*(float *)(param_2 + 4) + *(float *)(param_2 + 0x10)) * _DAT_00ceffec +
                         _DAT_007ffa24));
    uVar5 = TheTruncateItCalls();
    Crt_RoundDoubleViaFrnd((double)((*(float *)(param_2 + 8) - *(float *)(param_2 + 0x10)) * _DAT_00ceffec -
                         _DAT_007ffa24));
    uVar6 = TheTruncateItCalls();
    Crt_RoundDoubleViaFrnd((double)((*(float *)(param_2 + 8) + *(float *)(param_2 + 0x10)) * _DAT_00ceffec +
                         _DAT_007ffa24));
    uVar7 = TheTruncateItCalls();
    uVar8 = uVar6 & 0x3f;
    param_2 = uVar4;
    while( true ) {
      while( true ) {
        piVar3 = *(int **)(*(int *)(param_1 + 0x1c) + (uVar8 * 0x40 + uVar4) * 4);
        while (piVar3 != (int *)0x0) {
          piVar2 = (int *)piVar3[0x1a];
          uVar4 = param_2;
          if ((*piVar3 == 0) || (piVar3[1] == *(int *)(param_1 + 0x10))) {
            LightState_AccumOrInsertPoint();
            piVar3 = piVar2;
          }
          else {
            LightRec_SetEnabledAndLink();
            piVar3 = piVar2;
          }
        }
        if (uVar8 == (uVar7 & 0x3f)) break;
        uVar8 = uVar8 + 1 & 0x3f;
      }
      if (uVar4 == (uVar5 & 0x3f)) break;
      uVar4 = uVar4 + 1 & 0x3f;
      uVar8 = uVar6 & 0x3f;
      param_2 = uVar4;
    }
  }
  return;
}

