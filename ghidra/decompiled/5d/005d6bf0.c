
void __thiscall Player_C_InteractUnit(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar7 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  piVar2 = (int *)TheTypedLookup(uVar5,uVar7);
  if (piVar2 != (int *)0x0) {
    if (*(int *)(piVar2[0x44] + 0x1fc) < 1) {
      iVar3 = Object_DynFlagsBit0();
      if (iVar3 != 0) {
        iVar3 = (**(code **)(*piVar2 + 0xa4))();
        if (iVar3 == 0) {
          piVar2 = (int *)piVar2[2];
          if ((*piVar2 == DAT_00c4da98) && (piVar2[1] == DAT_00c4da9c)) {
            Player_C_SetAutoLoot(CONCAT31((int3)((uint)piVar2 >> 8),param_2 != 0));
          }
          uVar7 = Unit_LocalInteractWorldReady();
          Player_C_SendLootInteract(param_1,uVar7);
          return;
        }
        Player_C_FormatIndexedMessage(0x85);
        return;
      }
    }
    if (((*(uint *)(*(int *)(param_1 + 0x110) + 0x74) >> 5 & 1) != 0) && (DAT_00b700e8 != 0)) {
      cVar1 = Unit_IsFactionFriendly(param_1);
      if (cVar1 == '\0') {
        uVar4 = (uint)(param_2 != 0);
        uVar6 = 1;
        uVar7 = Unit_LocalInteractWorldReady(1,uVar4);
        Player_C_SkinOrMoveMode9(param_1,uVar7,uVar6,uVar4);
      }
    }
  }
  return;
}

