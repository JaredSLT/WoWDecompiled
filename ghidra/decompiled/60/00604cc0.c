
undefined4 __thiscall Unit_C_OnVirtualItemDisplay(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_2,param_3,0x568);
  if (iVar1 != 0) {
    Unit_C_RefreshVirtualWeapon(param_1 - 0x7cU >> 2);
  }
  return 1;
}

