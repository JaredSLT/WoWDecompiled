
void __fastcall Unit_ArmMoveActivateThenSlot9Sound(int param_1)

{
  Unit_C_ArmMoveThenActivateIfBits();
  if ((*(int *)(param_1 + 0xdc) != 0) || (*(int *)(param_1 + 0xd8) != 0)) {
    Object_C_ActivateAlreadyActive();
  }
  Unit_Slot9AllocSpawnStore198ThenOpenSound19c();
  return;
}

