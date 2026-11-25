
undefined4 __fastcall Player_C_PartyRelatedGuid(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  if (*param_1 != 0 || param_1[1] != 0) {
    uVar7 = 0x90;
    uVar6 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar6,uVar7);
    if (iVar1 != 0) {
      piVar4 = *(int **)(iVar1 + 0x110);
      if (*piVar4 == 0 && piVar4[1] == 0) {
        piVar4 = piVar4 + 2;
      }
      if ((*piVar4 == *param_1) && (piVar4[1] == param_1[1])) {
        return 1;
      }
    }
    piVar4 = &DAT_00bc7130;
    uVar3 = 0;
    do {
      if (*(int *)((int)&DAT_00bc6f48 + uVar3) != 0 || *(int *)((int)&DAT_00bc6f4c + uVar3) != 0) {
        iVar1 = TheTypedLookup(*(int *)((int)&DAT_00bc6f48 + uVar3),
                               *(int *)((int)&DAT_00bc6f4c + uVar3),0xaa);
        if (iVar1 == 0) {
          if (((*(byte *)(piVar4 + -0x1e) & 1) != 0) && (*piVar4 == *param_1)) {
            bVar5 = piVar4[1] == param_1[1];
            goto LAB_004e807c;
          }
        }
        else {
          piVar2 = *(int **)(iVar1 + 0x110);
          if (*piVar2 == 0 && piVar2[1] == 0) {
            piVar2 = piVar2 + 2;
          }
          if (*piVar2 == *param_1) {
            bVar5 = piVar2[1] == param_1[1];
LAB_004e807c:
            if (bVar5) {
              return 1;
            }
          }
        }
      }
      uVar3 = uVar3 + 8;
      piVar4 = piVar4 + 0x52;
    } while (uVar3 < 0x20);
  }
  return 0;
}

