
void __thiscall SpellNodeList_StoreOrMoveMatch(int param_1,int param_2,int param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = *(int **)(param_1 + 8);
  if ((((uint)piVar1 & 1) != 0) || (piVar1 == (int *)0x0)) {
    piVar1 = (int *)0x0;
  }
  do {
    while( true ) {
      do {
        piVar4 = piVar1;
        if ((((uint)piVar4 & 1) != 0) || (piVar4 == (int *)0x0)) {
          return;
        }
        piVar1 = (int *)piVar4[1];
      } while (piVar4[2] != param_2);
      if ((char)piVar4[9] != '\0') break;
      if (param_4 != '\0') {
LAB_006e17e5:
        iVar2 = *piVar4;
        if (iVar2 != 0) {
          uVar3 = piVar4[1];
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar5 = (int *)((int)piVar4 + (uVar3 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar5 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar5 = iVar2;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
        }
        iVar2 = *piVar4;
        if (iVar2 != 0) {
          uVar3 = piVar4[1];
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar5 = (int *)((int)piVar4 + (uVar3 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar5 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar5 = iVar2;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
        }
        iVar2 = *(int *)(param_1 + 0x10);
        *piVar4 = iVar2;
        piVar4[1] = *(int *)(iVar2 + 4);
        *(int **)(iVar2 + 4) = piVar4;
        *(int **)(param_1 + 0x10) = piVar4;
      }
    }
    if (param_4 != '\0') goto LAB_006e17e5;
    piVar4[4] = param_3;
    piVar4[7] = param_3;
    *(undefined1 *)(piVar4 + 9) = 0;
  } while( true );
}

