
void __thiscall TSFixedArray_Int_SetCapacity(uint *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint local_c;
  
  local_c = (uint)param_2;
  uVar1 = param_1[2];
  if (param_2 < param_1[1]) {
    uVar6 = (uint)param_2;
    param_2 = (int *)(uVar1 + 8 + (int)param_2 * 0xc);
    do {
      if (*param_2 != 0) {
        SMem3_FreeLockedAlways1(*param_2,s__H_0082f25c,0xfffffffe,0);
      }
      uVar6 = uVar6 + 1;
      param_2 = param_2 + 3;
    } while (uVar6 < param_1[1]);
  }
  *param_1 = local_c;
  uVar6 = SMem3_ReallocCopyZeroTail(uVar1,local_c * 0xc,s___AV__TSFixedArray_H___0083dc04,0xfffffffe,0x10);
  param_1[2] = uVar6;
  if (uVar6 == 0) {
    uVar6 = SMem3_AllocThenZeroIfFlag8(local_c * 0xc,s___AV__TSFixedArray_H___0083dc04,0xfffffffe,0);
    param_1[2] = uVar6;
    if (uVar1 != 0) {
      if (param_1[1] <= local_c) {
        local_c = param_1[1];
      }
      if (local_c != 0) {
        piVar5 = (int *)(uVar1 + 8);
        do {
          puVar7 = (undefined4 *)((int)piVar5 + param_1[2] + (-8 - uVar1));
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = 0;
            puVar7[1] = 0;
            puVar7[2] = 0;
            uVar6 = piVar5[-1];
            iVar2 = *piVar5;
            PtrArray_StoreCountRealloc4x(uVar6);
            uVar4 = 0;
            if (uVar6 != 0) {
              do {
                puVar3 = (undefined4 *)(puVar7[2] + uVar4 * 4);
                if (puVar3 != (undefined4 *)0x0) {
                  *puVar3 = *(undefined4 *)(uVar4 * 4 + iVar2);
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < uVar6);
            }
            puVar7[1] = uVar6;
          }
          if (*piVar5 != 0) {
            SMem3_FreeLockedAlways1(*piVar5,s__H_0082f25c,0xfffffffe,0);
          }
          piVar5 = piVar5 + 3;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AV__TSFixedArray_H___0083dc04,0xfffffffe,0);
    }
  }
  return;
}

