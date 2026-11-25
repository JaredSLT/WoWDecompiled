
int * __thiscall CopyField6c_AndMaskE_RelinkNode10(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  param_1[0x1b] = *(int *)(param_2 + 0x6c);
  CSimpleFontString_MergeFontMask1000(param_2 + 0x38);
  param_1[0xe] = param_1[0xe] & param_1[0x1b];
  param_1[0xb] = *(int *)(param_2 + 0x2c);
  piVar5 = *(int **)(param_2 + 0x28);
  piVar3 = piVar5;
  do {
    if (piVar3 == (int *)0x0) {
LAB_00784216:
      piVar3 = (int *)param_1[10];
      if (piVar5 != piVar3) {
        if (piVar3 != (int *)0x0) {
          if (param_1 + 9 == (int *)0x0) {
            piVar3 = piVar3 + 0x1d;
          }
          else {
            piVar3 = (int *)(piVar3[0x1c] + (int)(param_1 + 9));
          }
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
        }
        param_1[10] = (int)piVar5;
        if (piVar5 != (int *)0x0) {
          if (param_1 + 9 == (int *)0x0) {
            piVar3 = piVar5 + 0x1d;
          }
          else {
            piVar3 = (int *)(piVar5[0x1c] + (int)(param_1 + 9));
          }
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
          iVar1 = piVar5[0x1d];
          *piVar3 = iVar1;
          piVar3[1] = *(int *)(iVar1 + 4);
          *(int **)(iVar1 + 4) = param_1 + 9;
          piVar5[0x1d] = (int)piVar3;
        }
      }
      (**(code **)(*param_1 + 0x14))();
      return param_1;
    }
    if (piVar3 == param_1) {
      piVar5 = (int *)0x0;
      goto LAB_00784216;
    }
    piVar3 = (int *)piVar3[10];
  } while( true );
}

