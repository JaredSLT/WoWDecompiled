
void __thiscall Player_C_DispatchUnitClick(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_28;
  undefined4 auStack_24 [2];
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  uVar8 = 0x90;
  iStack_14 = param_1;
  uVar6 = TheActivePlayerGetter(0x90);
  piVar2 = (int *)TheTypedLookup(uVar6,uVar8);
  if ((piVar2 != (int *)0x0) && (0 < *(int *)(piVar2[0x44] + 0x40))) {
    if ((*(byte *)(piVar2 + 0x71c) & 1) == 0) {
      if ((*(int *)(*(int *)(param_1 + 0x110) + 0x40) < 1) &&
         ((*(uint *)(*(int *)(param_1 + 0x110) + 0x224) >> 5 & 1) == 0)) {
        if (*(int *)(piVar2[0x44] + 0x1fc) < 1) {
          uVar8 = thunk_ServerLink_TruncTickOrTsc();
          iVar3 = Unit_C_LootClickReady(uVar8);
          if (iVar3 != 0) {
            iVar3 = (**(code **)(*piVar2 + 0xa4))();
            if (iVar3 != 0) {
              Player_C_FormatIndexedMessage(0x85);
              return;
            }
            piVar2 = (int *)piVar2[2];
            if ((*piVar2 == DAT_00c4da98) && (piVar2[1] == DAT_00c4da9c)) {
              Player_C_SetAutoLoot(CONCAT31((int3)((uint)piVar2 >> 8),param_2 != 0));
            }
            uVar8 = Unit_LocalInteractWorldReady();
            Player_C_SendLootRadius(iStack_14,uVar8);
            return;
          }
        }
        if ((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 0x1a & 1) != 0) {
          uVar4 = *(uint *)(*(int *)(param_1 + 8) + 8) >> 4;
          uVar5 = 0;
          if ((&DAT_00b700e4)[uVar4 & 1] != 0) {
            if ((uVar4 & 1) == 0) {
              iStack_1c = 0;
              if ((DAT_00b700e4 < 0) || (DAT_00c0d78c < DAT_00b700e4)) {
                iStack_18 = 0;
              }
              else {
                iStack_18 = *(int *)(DAT_00c0d788 + DAT_00b700e4 * 4);
              }
              piVar2 = (int *)(iStack_18 + 0xf4);
              do {
                if (*piVar2 == 0x5f) {
                  Spell_C_RoundPackedEffectMods(&iStack_1c,auStack_24,0,0,0);
                  break;
                }
                uVar5 = uVar5 + 1;
                piVar2 = piVar2 + 1;
              } while (uVar5 < 3);
              iVar3 = *(int *)(*(int *)(param_1 + 0x110) + 0x70);
              if (iVar3 < 0xb) {
                iVar3 = 1;
              }
              else if (iVar3 < 0x14) {
                iVar3 = (iVar3 * 5 + -0x32) * 2;
              }
              else {
                iVar3 = iVar3 * 5;
              }
              if (iVar3 <= iStack_1c) {
                uVar4 = (uint)(param_2 != 0);
                uVar7 = 1;
                uVar8 = Unit_LocalInteractWorldReady(1,uVar4);
                Player_C_SkinOrMoveMode9(iStack_14,uVar8,uVar7,uVar4);
                return;
              }
              Player_C_FormatIndexedMessage(0xe0,*(undefined4 *)(iStack_18 + 0x1e0 + DAT_00c0e080 * 4),iVar3);
              return;
            }
            cVar1 = Unit_C_Return1IfReactionGe4(param_1);
            if (cVar1 == '\0') {
              uVar4 = (uint)(param_2 != 0);
              uVar7 = 1;
              uVar8 = Unit_LocalInteractWorldReady(1,uVar4);
              Player_C_SkinOrMoveMode9(iStack_14,uVar8,uVar7,uVar4);
              return;
            }
          }
        }
      }
      else {
        cVar1 = Unit_NotHostileWithNpcFlags(param_1);
        if (cVar1 != '\0') {
          uVar8 = Unit_LocalInteractWorldReady();
          Player_C_InteractNpcOrMove5(iStack_14,uVar8);
          return;
        }
        cVar1 = Unit_C_FalseIfBlockedOrFriendly(iStack_14);
        if ((((cVar1 != '\0') && (cVar1 = Unit_C_IsDeadOrGhost(), cVar1 == '\0')) &&
            (*(int *)(piVar2[0x44] + 0x1fc) < 1)) &&
           (((0 < *(int *)(*(int *)(iStack_14 + 0x110) + 0x40) ||
             ((*(uint *)(*(int *)(iStack_14 + 0x110) + 0x224) >> 5 & 1) != 0)) &&
            (cVar1 = Unit_C_FalseIfBlockedOrFriendly(iStack_14), cVar1 != '\0')))) {
          iVar3 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x270c);
          if (iVar3 != 0) {
            if ((**(int **)(iVar3 + 8) == *(int *)piVar2[2]) &&
               ((*(int **)(iVar3 + 8))[1] == ((int *)piVar2[2])[1])) {
              Unit_C_ChaseOrFaceAttack(iStack_14);
            }
          }
          uStack_28 = **(undefined4 **)(iStack_14 + 8);
          auStack_24[0] = (*(undefined4 **)(iStack_14 + 8))[1];
          Player_C_AttackSwing(&uStack_28);
          return;
        }
        Unit_C_StartAttackSound();
      }
    }
    else {
      iVar3 = Player_C_ControlledFarSight();
      if ((((0 < *(int *)(*(int *)(param_1 + 0x110) + 0x40)) && (iVar3 != 0)) &&
          (cVar1 = Unit_C_IsDeadOrGhost(), cVar1 == '\0')) &&
         ((*(int *)(*(int *)(iVar3 + 0x110) + 0x1fc) < 1 &&
          (cVar1 = Unit_C_FalseIfBlockedOrFriendly(param_1), cVar1 != '\0')))) {
        uStack_28 = **(undefined4 **)(param_1 + 8);
        auStack_24[0] = (*(undefined4 **)(param_1 + 8))[1];
        PetInfo_DispatchFixedAction();
        return;
      }
    }
  }
  return;
}

