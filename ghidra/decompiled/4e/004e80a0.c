
undefined4 __fastcall Player_C_SelfPartyOrRelated(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  if (*param_1 != 0 || param_1[1] != 0) {
    uVar7 = TheActivePlayerGetter();
    if ((*param_1 == (int)uVar7) && (param_1[1] == (int)((ulonglong)uVar7 >> 0x20))) {
      return 1;
    }
    uVar8 = 0x90;
    uVar7 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar7,uVar8);
    if (iVar2 != 0) {
      piVar4 = *(int **)(iVar2 + 0x110);
      if (*piVar4 == 0 && piVar4[1] == 0) {
        piVar4 = piVar4 + 2;
      }
      if ((*piVar4 == *param_1) && (piVar4[1] == param_1[1])) {
        return 1;
      }
    }
    piVar4 = &DAT_00bc7130;
    uVar5 = 0;
    do {
      iVar2 = *(int *)((int)&DAT_00bc6f48 + uVar5);
      iVar1 = *(int *)((int)&DAT_00bc6f4c + uVar5);
      if (iVar2 != 0 || iVar1 != 0) {
        if ((iVar2 == *param_1) && (iVar1 == param_1[1])) {
          return 1;
        }
        iVar2 = TheTypedLookup(iVar2,iVar1,0xcb);
        if (iVar2 == 0) {
          if (((*(byte *)(piVar4 + -0x1e) & 1) != 0) && (*piVar4 == *param_1)) {
            bVar6 = piVar4[1] == param_1[1];
            goto LAB_004e817d;
          }
        }
        else {
          piVar3 = *(int **)(iVar2 + 0x110);
          if (*piVar3 == 0 && piVar3[1] == 0) {
            piVar3 = piVar3 + 2;
          }
          if (*piVar3 == *param_1) {
            bVar6 = piVar3[1] == param_1[1];
LAB_004e817d:
            if (bVar6) {
              return 1;
            }
          }
        }
      }
      uVar5 = uVar5 + 8;
      piVar4 = piVar4 + 0x52;
    } while (uVar5 < 0x20);
  }
  return 0;
}

