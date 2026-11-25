
undefined4 __fastcall InventorySlot_StoreTruncMinus1_IfInBand(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    iVar1 = iVar1 + -1;
    if ((((-1 < iVar1) && (iVar1 < 0x17)) || ((0x26 < iVar1 && (iVar1 < 0x3f)))) ||
       ((((0x3e < iVar1 && (iVar1 < 0x45)) || (iVar1 == -1)) || ((0x50 < iVar1 && (iVar1 < 0x71)))))
       ) {
      *param_2 = iVar1;
      return 1;
    }
  }
  return 0;
}

