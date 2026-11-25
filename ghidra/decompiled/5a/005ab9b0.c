
undefined4 Grunt_CdKey_AppendInfo(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  puVar10 = param_1;
  if (DAT_00c28135 == '\0') {
    return 0;
  }
  uVar7 = param_1[2] + 1;
  if ((uint)param_1[1] < uVar7) {
    uVar5 = param_1[4];
    if (uVar5 == 0) {
      if (uVar7 < 8) {
        uVar5 = uVar7;
        for (uVar2 = param_1[2] & uVar7; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
          uVar5 = uVar2;
        }
        if (uVar5 == 0) {
          uVar5 = 1;
        }
      }
      else {
        param_1[4] = 8;
        uVar5 = 8;
      }
    }
    param_1 = (undefined4 *)uVar7;
    if (uVar7 % uVar5 != 0) {
      param_1 = (undefined4 *)((uVar5 - uVar7 % uVar5) + uVar7);
    }
    iVar1 = puVar10[3];
    puVar10[1] = param_1;
    iVar3 = SMem3_ReallocCopyZeroTail(iVar1,(int)param_1 << 5,s___AUInfo_CdKey_Grunt___0085d6a4,0xfffffffe,0x10);
    puVar10[3] = iVar3;
    if (iVar3 == 0) {
      uVar4 = SMem3_AllocThenZeroIfFlag8((int)param_1 << 5,s___AUInfo_CdKey_Grunt___0085d6a4,0xfffffffe,0);
      puVar10[3] = uVar4;
      if (iVar1 != 0) {
        uVar7 = puVar10[2];
        if (param_1 < (uint)puVar10[2]) {
          uVar7 = (uint)param_1;
        }
        if (uVar7 != 0) {
          iVar3 = 0;
          param_1 = (undefined4 *)uVar7;
          do {
            if ((undefined4 *)(puVar10[3] + iVar3) != (undefined4 *)0x0) {
              puVar8 = (undefined4 *)(iVar3 + iVar1);
              puVar9 = (undefined4 *)(puVar10[3] + iVar3);
              for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar9 = *puVar8;
                puVar8 = puVar8 + 1;
                puVar9 = puVar9 + 1;
              }
            }
            iVar3 = iVar3 + 0x20;
            param_1 = (undefined4 *)((int)param_1 - 1);
          } while (param_1 != (undefined4 *)0x0);
        }
        SMem3_FreeLockedAlways1(iVar1,s___AUInfo_CdKey_Grunt___0085d6a4,0xfffffffe,0);
      }
    }
  }
  iVar1 = puVar10[2];
  puVar10[2] = iVar1 + 1;
  *puVar10 = 1;
  puVar8 = &DAT_00c27e90;
  puVar10 = (undefined4 *)(iVar1 * 0x20 + puVar10[3]);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  return 1;
}

