
undefined4 __fastcall PartyFrame_IsMemberOrPet(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  if (*param_1 != 0 || param_1[1] != 0) {
    uVar5 = 0;
    iVar1 = PartyFrame_CountOccupiedSlots();
    if (iVar1 != 0) {
      piVar4 = &DAT_00bc7130;
      do {
        uVar7 = PartyFrame_GuidPairAtIndex();
        if ((*param_1 == (int)uVar7) && (param_1[1] == (int)((ulonglong)uVar7 >> 0x20))) {
          return 1;
        }
        uVar8 = 0x29c;
        uVar7 = PartyFrame_GuidPairAtIndex(0x29c);
        iVar1 = TheTypedLookup(uVar7,uVar8);
        if (iVar1 == 0) {
          if (((*(byte *)(piVar4 + -0x1e) & 1) != 0) && (*piVar4 == *param_1)) {
            bVar6 = piVar4[1] == param_1[1];
            goto LAB_004e9029;
          }
        }
        else {
          piVar2 = *(int **)(iVar1 + 0x110);
          if (*piVar2 == 0 && piVar2[1] == 0) {
            piVar2 = piVar2 + 2;
          }
          if (*piVar2 == *param_1) {
            bVar6 = piVar2[1] == param_1[1];
LAB_004e9029:
            if (bVar6) {
              return 1;
            }
          }
        }
        uVar5 = uVar5 + 1;
        piVar4 = piVar4 + 0x52;
        uVar3 = PartyFrame_CountOccupiedSlots();
      } while (uVar5 < uVar3);
    }
  }
  return 0;
}

