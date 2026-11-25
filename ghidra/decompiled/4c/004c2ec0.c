
undefined4 Loot_ReleaseFromCoerceEnabled(void)

{
  int iVar1;
  
  iVar1 = FrameScript_CoerceEnabled(0);
  Player_C_ReleaseLoot(iVar1 != 0);
  return 0;
}

