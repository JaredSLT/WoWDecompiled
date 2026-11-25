
void __thiscall POIINFO_Grow(uint *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint local_c;
  
  local_c = (int)param_2 + param_1[1];
  if (*param_1 < local_c) {
    if (param_3 != (undefined4 *)0x0) {
      uVar5 = param_1[3];
      if (uVar5 == 0) {
        if (local_c < 8) {
          uVar5 = local_c;
          for (uVar2 = local_c - 1 & local_c; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
            uVar5 = uVar2;
          }
          if (uVar5 == 0) {
            uVar5 = 1;
          }
        }
        else {
          param_1[3] = 8;
          uVar5 = 8;
        }
      }
      if (local_c % uVar5 != 0) {
        local_c = (uVar5 - local_c % uVar5) + local_c;
      }
    }
    puVar1 = (undefined4 *)param_1[2];
    if (local_c < param_1[1]) {
      param_2 = puVar1 + local_c * 0x10 + 1;
      uVar5 = local_c;
      do {
        ArrayRelease_CallFnN(param_2,0xc,4,RetOnly_58);
        uVar5 = uVar5 + 1;
        param_2 = param_2 + 0x10;
      } while (uVar5 < param_1[1]);
    }
    *param_1 = local_c;
    uVar5 = SMem3_ReallocCopyZeroTail(puVar1,local_c << 6,s___AUPOIINFO___0084c620,0xfffffffe,0x10);
    param_1[2] = uVar5;
    if (uVar5 == 0) {
      uVar5 = SMem3_AllocThenZeroIfFlag8(local_c << 6,s___AUPOIINFO___0084c620,0xfffffffe,0);
      param_1[2] = uVar5;
      if (puVar1 != (undefined4 *)0x0) {
        if (param_1[1] <= local_c) {
          local_c = param_1[1];
        }
        if (local_c != 0) {
          param_2 = (undefined4 *)0x0;
          param_3 = puVar1;
          do {
            if ((undefined4 *)(param_1[2] + (int)param_2) != (undefined4 *)0x0) {
              puVar4 = param_3;
              puVar6 = (undefined4 *)(param_1[2] + (int)param_2);
              for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar6 = *puVar4;
                puVar4 = puVar4 + 1;
                puVar6 = puVar6 + 1;
              }
            }
            ArrayRelease_CallFnN(param_3 + 1,0xc,4,RetOnly_58);
            param_2 = (undefined4 *)((int)param_2 + 0x40);
            param_3 = param_3 + 0x10;
            local_c = local_c - 1;
          } while (local_c != 0);
        }
        SMem3_FreeLockedAlways1(puVar1,s___AUPOIINFO___0084c620,0xfffffffe,0);
      }
    }
  }
  return;
}

