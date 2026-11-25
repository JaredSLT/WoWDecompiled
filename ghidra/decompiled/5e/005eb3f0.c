
undefined4 __thiscall Player_C_RefreshQuestAndTaxiStatus(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = TheTypedLookup(param_2,param_3,0x1e2c);
  if ((iVar2 != 0) &&
     ((uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 8), uVar1 == 9 || ((uVar1 >> 5 & 1) != 0)))) {
    if ((uVar1 >> 5 & 1) == 0) {
      Player_C_QueryUnitQuestAndTaxi();
    }
    else if ((*(uint *)(*(int *)(iVar2 + 0x110) + 0xc) >> 2 & 1) != 0) {
      iVar2 = GameObject_C_GetReaction(param_1);
      if (1 < iVar2) {
        Player_C_SendQuestStatus182(&param_2);
        return 1;
      }
    }
  }
  return 1;
}

