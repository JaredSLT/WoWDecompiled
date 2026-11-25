
void Player_C_ApplyTaxiNodeStatus(void)

{
  int iVar1;
  char cStack00000007;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  TheEightByteReader(&local_c);
  cStack00000007 = '\0';
  TheByteReader(&stack0x00000007);
  iVar1 = TheTypedLookup(local_c,local_8,0x21dc);
  if ((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 0x110) + 0x234) >> 3 & 1) != 0)) {
    Unit_SetTalkToMeModel((cStack00000007 != '\0') - 1U & 4);
  }
  return;
}

