
undefined4 Return1_IfQword110IsPlayerOrParty(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = ReturnQword20_IfDwords10to1cZero_ViaField110();
  lVar3 = TheActivePlayerGetter();
  if ((lVar2 != lVar3) && (iVar1 = Party_IsPlayerOrMemberGuid(), iVar1 == 0)) {
    return 0;
  }
  return 1;
}

