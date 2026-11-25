
uint __fastcall Player_C_CombatLogRelation(undefined4 *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  
  uVar9 = 0x90;
  uVar8 = TheActivePlayerGetter(0x90);
  iVar3 = TheTypedLookup(uVar8,uVar9);
  iVar4 = TheTypedLookup(*param_1,param_1[1],0x27b4);
  if ((iVar3 != 0) && (iVar4 != 0)) {
    uVar1 = *(uint *)(*(int *)(iVar4 + 8) + 8);
    iVar5 = iVar4;
    if ((uVar1 >> 3 & 1) == 0) {
      if ((uVar1 >> 5 & 1) == 0) {
        return 9;
      }
      iVar5 = TheTypedLookup(**(undefined4 **)(iVar4 + 0x110),(*(undefined4 **)(iVar4 + 0x110))[1],
                             0x27bc);
    }
    if (iVar5 != 0) {
      if (iVar5 == iVar3) {
        return *(uint *)(*(int *)(iVar4 + 8) + 8) >> 5 & 1;
      }
      if ((*(uint *)(*(int *)(iVar5 + 8) + 8) >> 4 & 1) != 0) {
        cVar2 = Unit_C_FalseIfBlockedOrFriendly(iVar3);
        if ((cVar2 != '\0') && (cVar2 = Unit_C_FalseIfBlockedOrFriendly(iVar5), cVar2 != '\0')) {
          return *(uint *)(*(int *)(iVar4 + 8) + 8) >> 5 & 1 | 6;
        }
        iVar3 = Party_IsPlayerOrMemberGuid();
        if (iVar3 == 0) {
          return *(uint *)(*(int *)(iVar4 + 8) + 8) >> 5 & 1 | 4;
        }
        return *(uint *)(*(int *)(iVar4 + 8) + 8) >> 5 & 1 | 2;
      }
      iVar4 = *(int *)(iVar5 + 0x110);
      piVar6 = (int *)(iVar4 + 0x10);
      if (*(int *)(iVar4 + 0x10) == 0 && *(int *)(iVar4 + 0x14) == 0) {
        piVar6 = (int *)(iVar4 + 0x20);
      }
      if (*piVar6 != 0 || piVar6[1] != 0) {
        iVar4 = *(int *)(iVar5 + 0x110);
        piVar6 = (int *)(iVar4 + 0x10);
        if (*(int *)(iVar4 + 0x10) == 0 && *(int *)(iVar4 + 0x14) == 0) {
          piVar6 = (int *)(iVar4 + 0x20);
        }
        uVar8 = TheActivePlayerGetter();
        if ((*piVar6 == (int)uVar8) && (piVar6[1] == (int)((ulonglong)uVar8 >> 0x20))) {
          return 1;
        }
        iVar4 = Party_IsPlayerOrMemberGuid();
        if (iVar4 != 0) {
          return 3;
        }
        iVar4 = *(int *)(iVar5 + 0x110);
        puVar7 = (undefined4 *)(iVar4 + 0x10);
        if (*(int *)(iVar4 + 0x10) == 0 && *(int *)(iVar4 + 0x14) == 0) {
          puVar7 = (undefined4 *)(iVar4 + 0x20);
        }
        iVar4 = TheTypedLookup(*puVar7,puVar7[1],0x27d7);
        if ((iVar4 != 0) && ((*(uint *)(*(int *)(iVar4 + 8) + 8) >> 4 & 1) != 0)) {
          cVar2 = Unit_C_FalseIfBlockedOrFriendly(iVar3);
          if ((cVar2 != '\0') && (cVar2 = Unit_C_FalseIfBlockedOrFriendly(iVar5), cVar2 != '\0')) {
            return 7;
          }
          return 5;
        }
      }
      return 8;
    }
  }
  return 9;
}

