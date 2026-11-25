
void __thiscall Huffman_InsertPair_BubbleFreq_Off3060(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint local_c;
  
  local_c = *(uint *)(param_1 + 0x3064);
  if (((local_c & 1) != 0) || (local_c == 0)) {
    local_c = 0;
  }
  piVar4 = *(int **)(param_1 + 0x3058);
  if (((((uint)piVar4 & 1) != 0) || (piVar4 == (int *)0x0)) ||
     (piVar3 = piVar4, piVar4 == (int *)0x0)) {
    piVar4 = (int *)(param_1 + 8 + *(int *)(param_1 + 0x3068) * 0x18);
    *(int *)(param_1 + 0x3068) = *(int *)(param_1 + 0x3068) + 1;
    piVar3 = piVar4;
    if (piVar4 == (int *)0x0) {
      piVar3 = (int *)(param_1 + 0x3060);
    }
  }
  if (*piVar3 != 0) {
    Unlink_Clear_Link0_And_Link4();
  }
  *piVar3 = param_1 + 0x3060;
  piVar3[1] = *(int *)(param_1 + 0x3064);
  puVar2 = (undefined4 *)ReturnLink1_Masked_fffffffe_OrPlusParam2(*(undefined4 *)(param_1 + 0x305c));
  *puVar2 = piVar3;
  *(int **)(param_1 + 0x3064) = piVar4;
  piVar4[4] = 0;
  piVar4[5] = 0;
  piVar4[2] = *(int *)(local_c + 8);
  iVar1 = *(int *)(local_c + 0xc);
  piVar4[4] = local_c;
  piVar4[3] = iVar1;
  *(int **)(param_1 + 0x306c + piVar4[2] * 4) = piVar4;
  piVar4 = *(int **)(param_1 + 0x3058);
  if (((((uint)piVar4 & 1) != 0) || (piVar4 == (int *)0x0)) ||
     (piVar3 = piVar4, piVar4 == (int *)0x0)) {
    piVar4 = (int *)(param_1 + 8 + *(int *)(param_1 + 0x3068) * 0x18);
    *(int *)(param_1 + 0x3068) = *(int *)(param_1 + 0x3068) + 1;
    piVar3 = piVar4;
    if (piVar4 == (int *)0x0) {
      piVar3 = (int *)(param_1 + 0x3060);
    }
  }
  if (*piVar3 != 0) {
    Unlink_Clear_Link0_And_Link4();
  }
  *piVar3 = param_1 + 0x3060;
  piVar3[1] = *(int *)(param_1 + 0x3064);
  puVar2 = (undefined4 *)ReturnLink1_Masked_fffffffe_OrPlusParam2(*(undefined4 *)(param_1 + 0x305c));
  *puVar2 = piVar3;
  *(int **)(param_1 + 0x3064) = piVar4;
  piVar4[5] = 0;
  piVar4[3] = 0;
  piVar4[2] = param_2;
  piVar4[4] = local_c;
  *(int **)(param_1 + 0x306c + param_2 * 4) = piVar4;
  *(int **)(local_c + 0x14) = piVar4;
  do {
    iVar1 = piVar4[3];
    piVar4[3] = iVar1 + 1U;
    piVar3 = piVar4;
    do {
      piVar5 = piVar3;
      piVar3 = (int *)piVar5[1];
      if ((((uint)piVar3 & 1) != 0) || (piVar3 == (int *)0x0)) {
        piVar3 = (int *)0x0;
        break;
      }
    } while ((uint)piVar3[3] < iVar1 + 1U);
    if (piVar5 != piVar4) {
      RelinkNode_ClearBothLinks_Insert_Mode1(piVar5,2,piVar4);
      RelinkNode_ClearBothLinks_Insert_Mode1(piVar4,2,piVar3);
      piVar3 = *(int **)(piVar5[4] + 0x14);
      if (*(int **)(piVar4[4] + 0x14) == piVar4) {
        *(int **)(piVar4[4] + 0x14) = piVar5;
      }
      if (piVar3 == piVar5) {
        *(int **)(piVar5[4] + 0x14) = piVar4;
      }
      iVar1 = piVar4[4];
      piVar4[4] = piVar5[4];
      piVar5[4] = iVar1;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    piVar4 = (int *)piVar4[4];
    if (piVar4 == (int *)0x0) {
      return;
    }
  } while( true );
}

