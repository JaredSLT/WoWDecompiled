
void __fastcall Player_C_QueryUnitQuestAndTaxi(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  Unit_C_ReleaseOverheadModel();
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    iVar1 = Unit_C_ReactionTowardUnit(iVar1);
    if (1 < iVar1) {
      if ((*(uint *)(*(int *)(param_1 + 0x110) + 0x234) >> 1 & 1) != 0) {
        Unit_SendQuestStatus182(param_1);
      }
      if ((*(uint *)(*(int *)(param_1 + 0x110) + 0x234) >> 3 & 1) != 0) {
        Unit_SendTaxiStatus1aa(param_1);
      }
    }
  }
  return;
}

