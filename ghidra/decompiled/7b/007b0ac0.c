
void __thiscall Bitset8_AppendIndexGrowBy40(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  
  puVar1 = (uint *)(*(int *)(param_1 + 8) + param_2 * 4);
  *puVar1 = *puVar1 | 1;
  uVar8 = *(uint *)(param_1 + 0x14) + 1;
  if (*(uint *)(param_1 + 0x10) < uVar8) {
    uVar9 = *(uint *)(param_1 + 0x1c);
    if (uVar9 == 0) {
      if (uVar8 < 0x40) {
        uVar9 = uVar8;
        for (uVar4 = *(uint *)(param_1 + 0x14) & uVar8; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
          uVar9 = uVar4;
        }
        if (uVar9 == 0) {
          uVar9 = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x1c) = 0x40;
        uVar9 = 0x40;
      }
    }
    if (uVar8 % uVar9 != 0) {
      uVar8 = (uVar9 - uVar8 % uVar9) + uVar8;
    }
    iVar3 = *(int *)(param_1 + 0x18);
    *(uint *)(param_1 + 0x10) = uVar8;
    iVar5 = SMem3_ReallocCopyZeroTail(iVar3,uVar8 * 4,s__H_0082f25c,0xfffffffe,0x10);
    *(int *)(param_1 + 0x18) = iVar5;
    if (iVar5 == 0) {
      uVar6 = SMem3_AllocThenZeroIfFlag8(uVar8 * 4,s__H_0082f25c,0xfffffffe,0);
      *(undefined4 *)(param_1 + 0x18) = uVar6;
      if (iVar3 != 0) {
        if (*(uint *)(param_1 + 0x14) <= uVar8) {
          uVar8 = *(uint *)(param_1 + 0x14);
        }
        uVar9 = 0;
        if (uVar8 != 0) {
          do {
            puVar7 = (undefined4 *)(*(int *)(param_1 + 0x18) + uVar9 * 4);
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = *(undefined4 *)(uVar9 * 4 + iVar3);
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar8);
        }
        SMem3_FreeLockedAlways1(iVar3,s__H_0082f25c,0xfffffffe,0);
      }
    }
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14) * 4);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_2;
  }
  return;
}

