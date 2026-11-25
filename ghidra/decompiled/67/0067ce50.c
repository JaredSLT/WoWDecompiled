
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Grid5x5_RecenterTilesOnXY(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_70 [25];
  int local_c;
  int local_8;
  
  fVar2 = _DAT_0080ff90 * param_2[1];
  Crt_RoundDoubleViaFrnd((double)(_DAT_0080ff90 * *param_2));
  iVar3 = TheTruncateItCalls();
  Crt_RoundDoubleViaFrnd((double)fVar2);
  iVar4 = TheTruncateItCalls();
  if ((iVar3 != *(int *)(param_1 + 0x10)) || (iVar4 != *(int *)(param_1 + 0x14))) {
    *(int *)(param_1 + 0x14) = iVar4;
    *(int *)(param_1 + 0x1c) = iVar4 + -2;
    *(int *)(param_1 + 0x18) = iVar3 + -2;
    *(int *)(param_1 + 0x10) = iVar3;
    *(int *)(param_1 + 0x20) = (iVar3 + -2) * 0x20;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x1c) << 5;
    piVar6 = local_70;
    piVar5 = (int *)(param_1 + 0x28);
    iVar3 = 5;
    do {
      iVar4 = 5;
      do {
        *piVar6 = *piVar5;
        *piVar5 = 0;
        piVar6 = piVar6 + 1;
        piVar5 = piVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    param_2 = (float *)0x0;
    local_8 = 10;
    do {
      iVar3 = 0;
      do {
        iVar4 = 0;
        do {
          iVar1 = local_70[iVar4];
          if (((iVar1 != 0) && (*(int *)(iVar1 + 0x1000) == *(int *)(param_1 + 0x18) + iVar3)) &&
             (*(int *)(iVar1 + 0x1004) == *(int *)(param_1 + 0x1c) + (int)param_2)) {
            *(int *)(param_1 + (local_8 + iVar3) * 4) = local_70[iVar4];
            local_70[iVar4] = 0;
            break;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x19);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 5);
      local_8 = local_8 + 5;
      param_2 = (float *)((int)param_2 + 1);
    } while (local_8 < 0x23);
    param_2 = (float *)0x0;
    piVar6 = (int *)(param_1 + 0x28);
    do {
      iVar3 = 0;
      do {
        if (*piVar6 == 0) {
          iVar4 = 0;
          do {
            if (local_70[iVar4] != 0) {
              *piVar6 = local_70[iVar4];
              local_8 = *(int *)(param_1 + 0x1c);
              local_70[iVar4] = 0;
              local_c = *(int *)(param_1 + 0x18) + iVar3;
              local_8 = local_8 + (int)param_2;
              Grid32_StorePairThenFillConstant(&local_c);
              break;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x19);
        }
        iVar3 = iVar3 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar3 < 5);
      param_2 = (float *)((int)param_2 + 1);
    } while ((int)param_2 < 5);
  }
  return;
}

