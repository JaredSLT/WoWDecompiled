
bool Unit_IsFactionFriendly(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Unit_C_FactionTemplateReaction(param_1);
  return 3 < iVar1;
}

