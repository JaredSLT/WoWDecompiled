
void __fastcall DwordStack18_PushStored8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar8 = *(uint *)(param_1 + 0x18) + 1;
  if (*(uint *)(param_1 + 0x14) < uVar8) {
    uVar7 = *(uint *)(param_1 + 0x20);
    if (uVar7 == 0) {
      if (uVar8 < 0x40) {
        uVar7 = uVar8;
        for (uVar3 = *(uint *)(param_1 + 0x18) & uVar8; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
          uVar7 = uVar3;
        }
        if (uVar7 == 0) {
          uVar7 = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x20) = 0x40;
        uVar7 = 0x40;
      }
    }
    if (uVar8 % uVar7 != 0) {
      uVar8 = (uVar7 - uVar8 % uVar7) + uVar8;
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    *(uint *)(param_1 + 0x14) = uVar8;
    iVar4 = SMem3_ReallocCopyZeroTail(iVar2,uVar8 * 4,s__K_0085ae08,0xfffffffe,0x10);
    *(int *)(param_1 + 0x1c) = iVar4;
    if (iVar4 == 0) {
      uVar5 = SMem3_AllocThenZeroIfFlag8(uVar8 * 4,s__K_0085ae08,0xfffffffe,0);
      *(undefined4 *)(param_1 + 0x1c) = uVar5;
      if (iVar2 != 0) {
        if (*(uint *)(param_1 + 0x18) <= uVar8) {
          uVar8 = *(uint *)(param_1 + 0x18);
        }
        uVar7 = 0;
        if (uVar8 != 0) {
          do {
            puVar6 = (undefined4 *)(*(int *)(param_1 + 0x1c) + uVar7 * 4);
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *(undefined4 *)(uVar7 * 4 + iVar2);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar8);
        }
        SMem3_FreeLockedAlways1(iVar2,s__K_0085ae08,0xfffffffe,0);
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = iVar2 + 1;
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar2 * 4) = uVar1;
  return;
}

