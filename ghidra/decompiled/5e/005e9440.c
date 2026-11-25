
undefined4 Player_C_InviteByGuid(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x1ad0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Object_C_GetNameOrUnknown(0);
  Player_SendGroupInvite(uVar2);
  return 1;
}

