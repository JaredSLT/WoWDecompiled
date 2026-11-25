
undefined4 __thiscall Player_C_RefreshMaskedAuras(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_2,param_3,0x28e7);
  if (iVar1 != 0) {
    Player_C_RefreshAuraVision(*param_1);
  }
  return 1;
}

