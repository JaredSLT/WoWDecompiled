
void Player_C_ArmActionModeFlag(void)

{
  int iVar1;
  
  iVar1 = Player_C_CheckActionMode();
  if (iVar1 != 0) {
    DAT_00b4b3f4 = 1;
  }
  return;
}

