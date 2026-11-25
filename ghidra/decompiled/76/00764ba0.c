
void __thiscall CSimpleTop_RemovePriorityFrame(int param_1,int *param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  
  puVar1 = (uint *)((param_2[0x30] + param_3 * 9) * 0x1c + 0xd10 + param_1);
  uVar2 = puVar1[4];
  uVar7 = 0;
  if (uVar2 != 0) {
    puVar3 = (undefined4 *)puVar1[2];
    while (piVar6 = (int *)*puVar3, (int *)*piVar6 != param_2) {
      uVar7 = uVar7 + 1;
      puVar3 = puVar3 + 1;
      if (uVar2 <= uVar7) {
        return;
      }
    }
    uVar4 = uVar7;
    if (uVar7 < uVar2 - 1) {
      do {
        *(undefined4 *)(puVar1[2] + uVar4 * 4) = *(undefined4 *)(puVar1[2] + 4 + uVar4 * 4);
        uVar4 = uVar4 + 1;
      } while (uVar4 < puVar1[4] - 1);
    }
    if (uVar7 < puVar1[6]) {
      puVar1[6] = puVar1[6] - 1;
    }
    uVar2 = puVar1[4];
    puVar1[4] = uVar2 - 1;
    if (8 < puVar1[5] - (uVar2 - 1)) {
      uVar2 = puVar1[5] - 8;
      puVar1[5] = uVar2;
      if ((puVar1[1] < uVar2) && (*puVar1 < uVar2)) {
        uVar7 = puVar1[3];
        if (uVar7 == 0) {
          uVar7 = CSimpleTop_HighestPriorityBit(uVar2);
        }
        uVar5 = CSimpleTop_RoundUpToMultiple(uVar2,uVar7);
        FRAMEPRIORITY_ReallocExact(uVar5);
      }
      puVar1[1] = uVar2;
    }
    SMem3_FreeLockedAlways1(piVar6,s_delete_0082e1f8,0xffffffff,0);
    if (param_4 == 0) {
      if (param_3 == 1) {
        piVar6 = (int *)(param_1 + 0x84);
        iVar8 = 0x30e;
        do {
          if (param_2 == (int *)*piVar6) {
            *piVar6 = 0;
          }
          piVar6 = piVar6 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        return;
      }
      if (param_3 == 2) {
        if (param_2 == *(int **)(param_1 + 0x80)) {
          *(undefined4 *)(param_1 + 0x80) = 0;
        }
        if (param_2 == *(int **)(param_1 + 0x7c)) {
          *(undefined4 *)(param_1 + 0x7c) = 0;
          *(undefined4 *)(param_1 + 0x1100) = 1;
          if (param_2[0x2b] != 3) {
            (**(code **)(*param_2 + 0x50))(1);
          }
        }
      }
    }
  }
  return;
}

