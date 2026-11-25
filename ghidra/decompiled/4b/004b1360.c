
void __fastcall ChatBubbleFrame_InsertByDistance(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  if (((DAT_00b6f038 & 1) == 0) && (DAT_00b6f038 != 0)) {
    uVar5 = DAT_00b6f038;
    do {
      uVar3 = *(uint *)(uVar5 + 0x318);
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
      if (*(float *)(uVar5 + 0x350) < *(float *)(param_1 + 0x350)) {
        iVar1 = *(int *)(param_1 + 0x314);
        piVar4 = (int *)(param_1 + 0x314);
        if (iVar1 != 0) {
          uVar3 = *(uint *)(param_1 + 0x318);
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar2 = (int *)((int)piVar4 + (uVar3 - *(int *)(iVar1 + 4)));
          }
          else {
            piVar2 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar2 = iVar1;
          *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(param_1 + 0x318);
          *piVar4 = 0;
          *(undefined4 *)(param_1 + 0x318) = 0;
        }
        iVar1 = *(int *)(uVar5 + 0x314);
        *piVar4 = iVar1;
        *(undefined4 *)(param_1 + 0x318) = *(undefined4 *)(iVar1 + 4);
        *(int *)(iVar1 + 4) = param_1;
        *(int **)(uVar5 + 0x314) = piVar4;
        return;
      }
      uVar5 = uVar3;
    } while (uVar3 != 0);
  }
  piVar4 = (int *)(param_1 + 0x314);
  if (param_1 == 0) {
    piVar4 = (int *)&DAT_00b6f034;
  }
  if (*piVar4 != 0) {
    piVar2 = (int *)ChatBubbleFrame_PrevSlot(0xffffffff);
    *piVar2 = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  *piVar4 = (int)DAT_00b6f034;
  piVar4[1] = *(int *)((int)DAT_00b6f034 + 4);
  *(int *)((int)DAT_00b6f034 + 4) = param_1;
  DAT_00b6f034 = piVar4;
  return;
}

