
void __thiscall
SPELLHISTORY_PushOrReuse(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,char param_9,int param_10,int param_11)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  if ((((param_5 != 0) || (param_8 != 0)) || (param_9 != '\0')) || (param_11 != 0)) {
    piVar3 = *(int **)(param_1 + 0x14);
    if (((((uint)piVar3 & 1) == 0) && (piVar3 != (int *)0x0)) && (piVar3 != (int *)0x0)) {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        uVar2 = piVar3[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
        }
        else {
          piVar4 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar4 = iVar1;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
      if (*piVar3 != 0) {
        piVar4 = (int *)SPELLHISTORY_ResolveLink(0xffffffff);
        *piVar4 = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
      iVar1 = *(int *)(param_1 + 4);
      *piVar3 = iVar1;
      piVar3[1] = *(int *)(iVar1 + 4);
      *(int **)(iVar1 + 4) = piVar3;
      *(int **)(param_1 + 4) = piVar3;
    }
    else {
      piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x30,s___AUSPELLHISTORY___0086fa3c,0xfffffffe,8);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        *piVar3 = 0;
        piVar3[1] = 0;
      }
      SPELLHISTORY_RelinkNode(piVar3,2,0);
    }
    piVar3[2] = param_2;
    piVar3[3] = param_3;
    piVar3[4] = param_4;
    piVar3[5] = param_5;
    piVar3[6] = param_6;
    piVar3[7] = param_7;
    piVar3[8] = param_8;
    *(char *)(piVar3 + 9) = param_9;
    piVar3[10] = param_10;
    piVar3[0xb] = param_11;
  }
  return;
}

