
void __thiscall IOAlignUnit_TruncateZeroTailSetSize(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  if ((param_3 <= *(int *)(param_1 + 0x24)) &&
     ((param_3 < *(int *)(param_1 + 0x24) || (param_2 < *(uint *)(param_1 + 0x20))))) {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    uVar5 = *(uint *)(param_1 + 0x10);
    uVar10 = __alldiv((param_2 - uVar5) + -1,
                      ((param_3 - *(int *)(param_1 + 0x14)) - (uint)(param_2 < uVar5)) -
                      (uint)(param_2 - uVar5 == 0),uVar1,0);
    uVar10 = __allmul(uVar10,uVar1,0);
    uVar8 = (uint)uVar10 + uVar5;
    iVar6 = (int)((ulonglong)uVar10 >> 0x20) + *(int *)(param_1 + 0x14) +
            (uint)CARRY4((uint)uVar10,uVar5);
    iVar7 = *(int *)(param_1 + 0x2c) + -1;
    if (-1 < iVar7) {
      iVar2 = iVar7 * 0x10;
      do {
        puVar3 = (uint *)(iVar2 + *(int *)(param_1 + 0x30));
        uVar5 = puVar3[1];
        if ((iVar6 <= (int)uVar5) && ((iVar6 < (int)uVar5 || (uVar8 <= *puVar3)))) {
          if (((int)uVar5 < iVar6) || (((int)uVar5 <= iVar6 && (*puVar3 <= uVar8)))) {
            uVar4 = *(int *)(param_1 + 0x18) - (param_2 - uVar8);
            puVar9 = (undefined4 *)(puVar3[3] + (param_2 - uVar8));
            for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar9 = 0;
              puVar9 = puVar9 + 1;
            }
            for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *(undefined1 *)puVar9 = 0;
              puVar9 = (undefined4 *)((int)puVar9 + 1);
            }
          }
          else {
            IOAlignUnit_ClearSlotRotateEnd(iVar7);
          }
        }
        iVar7 = iVar7 + -1;
        iVar2 = iVar2 + -0x10;
      } while (-1 < iVar7);
    }
    RetOnly_336();
  }
  *(uint *)(param_1 + 0x20) = param_2;
  *(int *)(param_1 + 0x24) = param_3;
  (**(code **)(**(int **)(param_1 + 4) + 0x14))(param_2,param_3);
  return;
}

