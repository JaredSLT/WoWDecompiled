
void __thiscall Nameplate_SetReactionColor(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if ((((iVar1 == 0) || (iVar2 = Unit_C_ReactionTowardUnit(iVar1), uVar4 = DAT_00cf60d0, 1 < iVar2)) &&
      (uVar4 = DAT_00cf60e8, (*(uint *)(*(int *)(param_2 + 8) + 8) >> 4 & 1) == 0)) &&
     ((uVar4 = DAT_00cf60c8, iVar1 != 0 &&
      (iVar1 = Unit_C_ReactionTowardUnit(iVar1), uVar4 = DAT_00cf60c8, 3 < iVar1)))) {
    *(undefined4 *)(param_1 + 0x510) = DAT_00cf60dc;
  }
  else {
    *(undefined4 *)(param_1 + 0x510) = uVar4;
  }
  (**(code **)(**(int **)(param_1 + 0x504) + 0x94))(param_1 + 0x510);
  return;
}

