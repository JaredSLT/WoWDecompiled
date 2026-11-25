
void __thiscall C3iVector_SetCapacity(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar1 = param_1[2];
  *param_1 = param_2;
  uVar2 = SMem3_ReallocCopyZeroTail(uVar1,param_2 * 0xc,s___AVC3iVector_NTempest___0084295c,0xfffffffe,0x10);
  param_1[2] = uVar2;
  if (uVar2 == 0) {
    uVar2 = SMem3_AllocThenZeroIfFlag8(param_2 * 0xc,s___AVC3iVector_NTempest___0084295c,0xfffffffe,0);
    param_1[2] = uVar2;
    if (uVar1 != 0) {
      if (param_1[1] <= param_2) {
        param_2 = param_1[1];
      }
      if (param_2 != 0) {
        iVar4 = 0;
        do {
          puVar3 = (undefined4 *)(param_1[2] + iVar4);
          if (puVar3 != (undefined4 *)0x0) {
            puVar5 = (undefined4 *)(uVar1 + iVar4);
            *puVar3 = *puVar5;
            puVar3[1] = puVar5[1];
            puVar3[2] = puVar5[2];
          }
          iVar4 = iVar4 + 0xc;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AVC3iVector_NTempest___0084295c,0xfffffffe,0);
    }
  }
  return;
}

