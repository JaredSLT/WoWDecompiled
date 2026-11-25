
/* re-ui.md: introduced as the function */

void __fastcall CLayoutFrame_RelinkOwnerMark6(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *local_c;
  
  puVar1 = (undefined4 *)(DAT_00cf0bec + param_1);
  if (param_1 == 0) {
    puVar1 = &DAT_00cf0bf0;
  }
  if (puVar1[1] == 0) {
    local_c = (int *)0x0;
    if ((((uint)DAT_00cf0bf4 & 1) != 0) || (piVar4 = DAT_00cf0bf4, DAT_00cf0bf4 == (int *)0x0)) {
      piVar4 = (int *)0x0;
    }
    for (; (((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0));
        piVar4 = *(int **)(DAT_00cf0bec + 4 + (int)piVar4)) {
      iVar5 = 9;
      piVar3 = piVar4;
      do {
        piVar3 = piVar3 + 1;
        if ((int *)*piVar3 != (int *)0x0) {
          iVar2 = (**(code **)(*(int *)*piVar3 + 0xc))();
          if (iVar2 == param_1) {
            local_c = piVar4;
          }
        }
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      if (local_c != (int *)0x0) {
        if (param_1 == 0) {
          piVar4 = (int *)&DAT_00cf0bf0;
        }
        else {
          piVar4 = (int *)(DAT_00cf0bec + param_1);
        }
        if (*piVar4 != 0) {
          piVar3 = (int *)CLayoutFrame_DirtyNodeFromLink(0xffffffff);
          *piVar3 = *piVar4;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
        }
        if (local_c == (int *)0x0) {
          local_c = (int *)&DAT_00cf0bf0;
        }
        else {
          local_c = (int *)(DAT_00cf0bec + (int)local_c);
        }
        iVar5 = *local_c;
        *piVar4 = iVar5;
        piVar4[1] = *(int *)(iVar5 + 4);
        *(int *)(iVar5 + 4) = param_1;
        *local_c = (int)piVar4;
        *(undefined1 *)(param_1 + 0x38) = 6;
        return;
      }
    }
    if (param_1 == 0) {
      piVar4 = (int *)&DAT_00cf0bf0;
    }
    else {
      piVar4 = (int *)(DAT_00cf0bec + param_1);
    }
    if (*piVar4 != 0) {
      piVar3 = (int *)CLayoutFrame_DirtyNodeFromLink(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
    *piVar4 = (int)DAT_00cf0bf0;
    piVar4[1] = DAT_00cf0bf0[1];
    DAT_00cf0bf0[1] = param_1;
    DAT_00cf0bf0 = piVar4;
    *(undefined1 *)(param_1 + 0x38) = 6;
  }
  return;
}

