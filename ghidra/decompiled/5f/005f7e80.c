
void __fastcall Object_C_ArmUnlink34OrActivate210(int param_1)

{
  Unit_C_ArmMoveThenActivateIfBits();
  if (*(int *)(param_1 + 0x214) == 0) {
    ObjectMgr_UnlinkLookedUpField34(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x210) + 100))();
    if ((*(int *)(param_1 + 0xdc) != 0) || (*(int *)(param_1 + 0xd8) != 0)) {
      Object_C_ActivateAlreadyActive();
      return;
    }
  }
  return;
}

