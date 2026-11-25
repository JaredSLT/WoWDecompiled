
void __thiscall CFacet_ResizeStorage(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  uVar1 = param_1[2];
  if (param_2 < param_1[1]) {
    iVar5 = param_2 * 0x34 + 0x10 + uVar1;
    uVar3 = param_2;
    do {
      ArrayRelease_CallFnN(iVar5,0xc,3,RetOnly_58);
      uVar3 = uVar3 + 1;
      iVar5 = iVar5 + 0x34;
    } while (uVar3 < param_1[1]);
  }
  *param_1 = param_2;
  uVar3 = SMem3_ReallocCopyZeroTail(uVar1,param_2 * 0x34,s___AUCFacet_NTempest___0085005c,0xfffffffe,0x10);
  param_1[2] = uVar3;
  if (uVar3 == 0) {
    uVar3 = SMem3_AllocThenZeroIfFlag8(param_2 * 0x34,s___AUCFacet_NTempest___0085005c,0xfffffffe,0);
    param_1[2] = uVar3;
    if (uVar1 != 0) {
      if (param_1[1] <= param_2) {
        param_2 = param_1[1];
      }
      if (param_2 != 0) {
        iVar5 = 0;
        do {
          if ((undefined4 *)(param_1[2] + iVar5) != (undefined4 *)0x0) {
            puVar4 = (undefined4 *)(iVar5 + uVar1);
            puVar6 = (undefined4 *)(param_1[2] + iVar5);
            for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar6 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar6 = puVar6 + 1;
            }
          }
          iVar5 = iVar5 + 0x34;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AUCFacet_NTempest___0085005c,0xfffffffe,0);
    }
  }
  return;
}

