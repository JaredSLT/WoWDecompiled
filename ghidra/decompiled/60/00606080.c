
uint Unit_C_ControllingPlayerFlagsBit7(void)

{
  int iVar1;
  
  iVar1 = Unit_C_ControllingPlayer();
  if (iVar1 != 0) {
    return *(uint *)(*(int *)(iVar1 + 0xe68) + 8) >> 7 & 1;
  }
  return 0;
}

