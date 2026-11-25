
void __thiscall ShipPath_GrowSegments(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar6 = param_2 + param_1[1];
  if (*param_1 < uVar6) {
    if (param_3 != 0) {
      uVar3 = param_1[3];
      if (uVar3 == 0) {
        if (uVar6 < 0x15) {
          uVar3 = uVar6;
          for (uVar1 = uVar6 - 1 & uVar6; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
            uVar3 = uVar1;
          }
          if (uVar3 == 0) {
            uVar3 = 1;
          }
        }
        else {
          param_1[3] = 0x15;
          uVar3 = 0x15;
        }
      }
      if (uVar6 % uVar3 != 0) {
        uVar6 = (uVar3 - uVar6 % uVar3) + uVar6;
      }
    }
    uVar3 = param_1[2];
    *param_1 = uVar6;
    uVar1 = SMem3_ReallocCopyZeroTail(uVar3,uVar6 * 0xc,s___AUSegment___ShipPath_V__WowCli_008609d0,0xfffffffe,
                         0x10);
    param_1[2] = uVar1;
    if (uVar1 == 0) {
      uVar1 = SMem3_AllocThenZeroIfFlag8(uVar6 * 0xc,s___AUSegment___ShipPath_V__WowCli_008609d0,0xfffffffe,0);
      param_1[2] = uVar1;
      if (uVar3 != 0) {
        if (param_1[1] <= uVar6) {
          uVar6 = param_1[1];
        }
        if (uVar6 != 0) {
          iVar4 = 0;
          do {
            puVar2 = (undefined4 *)(param_1[2] + iVar4);
            if (puVar2 != (undefined4 *)0x0) {
              puVar5 = (undefined4 *)(uVar3 + iVar4);
              *puVar2 = *puVar5;
              puVar2[1] = puVar5[1];
              puVar2[2] = puVar5[2];
            }
            iVar4 = iVar4 + 0xc;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        SMem3_FreeLockedAlways1(uVar3,s___AUSegment___ShipPath_V__WowCli_008609d0,0xfffffffe,0);
      }
    }
  }
  return;
}

