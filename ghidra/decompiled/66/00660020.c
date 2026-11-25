
void __thiscall Huffman_ReorderByIncFreq_Off3060(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  do {
    if (param_2 == (int *)0x0) {
      return;
    }
    iVar1 = param_2[3];
    param_2[3] = iVar1 + 1U;
    piVar3 = param_2;
    while ((piVar4 = piVar3, piVar3 = (int *)piVar4[1], ((uint)piVar3 & 1) == 0 &&
           (piVar3 != (int *)0x0))) {
      if ((piVar3 == (int *)0x0) || (iVar1 + 1U <= (uint)piVar3[3])) goto LAB_0066005c;
    }
    piVar3 = (int *)0x0;
LAB_0066005c:
    if (piVar4 != param_2) {
      if (*piVar4 != 0) {
        piVar2 = (int *)ReturnLink1_Masked_fffffffe_OrPlusParam2(0xffffffff);
        *piVar2 = *piVar4;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
      }
      iVar1 = *param_2;
      *piVar4 = iVar1;
      piVar4[1] = *(int *)(iVar1 + 4);
      *(int **)(iVar1 + 4) = piVar4;
      *param_2 = (int)piVar4;
      if (piVar4 != (int *)0x0) {
        piVar2 = (int *)ReturnLink1_Masked_fffffffe_OrPlusParam2(0xffffffff);
        *piVar2 = *param_2;
        *(int *)(*param_2 + 4) = param_2[1];
        *param_2 = 0;
        param_2[1] = 0;
      }
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)(param_1 + 0x3060);
      }
      iVar1 = *piVar3;
      *param_2 = iVar1;
      param_2[1] = *(int *)(iVar1 + 4);
      *(int **)(iVar1 + 4) = param_2;
      *piVar3 = (int)param_2;
      piVar3 = *(int **)(piVar4[4] + 0x14);
      if (*(int **)(param_2[4] + 0x14) == param_2) {
        *(int **)(param_2[4] + 0x14) = piVar4;
      }
      if (piVar3 == piVar4) {
        *(int **)(piVar4[4] + 0x14) = param_2;
      }
      iVar1 = param_2[4];
      param_2[4] = piVar4[4];
      piVar4[4] = iVar1;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    param_2 = (int *)param_2[4];
  } while( true );
}

