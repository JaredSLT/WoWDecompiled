
void __fastcall ExpireB05bf0SlotsOlderThan30000(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iStack_10;
  int iStack_c;
  
  puVar4 = &DAT_00b05bf0;
  iStack_10 = 5;
  do {
    iStack_c = 5;
    do {
      piVar2 = (int *)*puVar4;
      if (((((uint)piVar2 & 1) == 0) && (piVar2 != (int *)0x0)) &&
         (30000 < (uint)(param_1 - piVar2[1]))) {
        if (*piVar2 != 0) {
          CGxDevice_VtableBcIfPtr();
          *piVar2 = 0;
        }
        iVar7 = piVar2[2];
        piVar1 = piVar2 + 2;
        if (iVar7 != 0) {
          uVar3 = piVar2[3];
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar7 + 4)));
          }
          else {
            piVar5 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar5 = iVar7;
          *(int *)(*piVar1 + 4) = piVar2[3];
          *piVar1 = 0;
          piVar2[3] = 0;
        }
        iVar7 = *(int *)(DAT_00905830 + (int)piVar2);
        piVar1 = (int *)(DAT_00905830 + (int)piVar2);
        if (iVar7 != 0) {
          uVar3 = piVar1[1];
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar7 + 4)));
          }
          else {
            piVar5 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar5 = iVar7;
          *(int *)(*piVar1 + 4) = piVar1[1];
          *piVar1 = 0;
          piVar1[1] = 0;
        }
        *piVar1 = (int)&DAT_00905834;
        piVar1[1] = (int)DAT_00905838;
        if ((((uint)DAT_00905838 & 1) == 0) && (DAT_00905838 != (int *)0x0)) {
          iVar7 = DAT_00905830;
          if (DAT_00905830 < 0) {
            iVar7 = (int)&DAT_00905834 - *(int *)(DAT_00905834 + 4);
          }
          puVar6 = (undefined4 *)((int)DAT_00905838 + iVar7);
        }
        else {
          puVar6 = (undefined4 *)((uint)DAT_00905838 & 0xfffffffe);
        }
        *puVar6 = piVar1;
        DAT_00905838 = piVar2;
      }
      puVar4 = puVar4 + 3;
      iStack_c = iStack_c + -1;
    } while (iStack_c != 0);
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != 0);
  return;
}

