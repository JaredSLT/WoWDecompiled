
void __thiscall NTempest_CFacet_GrowArray(uint *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint local_8;
  
  local_8 = (int)param_2 + param_1[1];
  if (*param_1 < local_8) {
    if (param_3 != 0) {
      uVar6 = param_1[3];
      if (uVar6 == 0) {
        if (local_8 < 8) {
          uVar6 = local_8;
          for (uVar2 = local_8 - 1 & local_8; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
            uVar6 = uVar2;
          }
          if (uVar6 == 0) {
            uVar6 = 1;
          }
        }
        else {
          param_1[3] = 8;
          uVar6 = 8;
        }
      }
      if (local_8 % uVar6 != 0) {
        local_8 = (uVar6 - local_8 % uVar6) + local_8;
      }
    }
    puVar1 = (undefined4 *)param_1[2];
    if (local_8 < param_1[1]) {
      param_2 = puVar1 + local_8 * 0xd + 4;
      uVar6 = local_8;
      do {
        ArrayRelease_CallFnN(param_2,0xc,3,RetOnly_58);
        uVar6 = uVar6 + 1;
        param_2 = param_2 + 0xd;
      } while (uVar6 < param_1[1]);
    }
    *param_1 = local_8;
    uVar6 = SMem3_ReallocCopyZeroTail(puVar1,local_8 * 0x34,s___AUCFacet_NTempest___0085005c,0xfffffffe,0x10);
    param_1[2] = uVar6;
    if (uVar6 == 0) {
      uVar6 = SMem3_AllocThenZeroIfFlag8(local_8 * 0x34,s___AUCFacet_NTempest___0085005c,0xfffffffe,0);
      param_1[2] = uVar6;
      if (puVar1 != (undefined4 *)0x0) {
        if (param_1[1] <= local_8) {
          local_8 = param_1[1];
        }
        if (local_8 != 0) {
          param_2 = (undefined4 *)0x0;
          puVar4 = puVar1;
          do {
            if ((undefined4 *)(param_1[2] + (int)param_2) != (undefined4 *)0x0) {
              puVar5 = puVar4;
              puVar7 = (undefined4 *)(param_1[2] + (int)param_2);
              for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar7 = *puVar5;
                puVar5 = puVar5 + 1;
                puVar7 = puVar7 + 1;
              }
            }
            ArrayRelease_CallFnN(puVar4 + 4,0xc,3,RetOnly_58);
            param_2 = (undefined4 *)((int)param_2 + 0x34);
            puVar4 = puVar4 + 0xd;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
        }
        SMem3_FreeLockedAlways1(puVar1,s___AUCFacet_NTempest___0085005c,0xfffffffe,0);
      }
    }
  }
  return;
}

