
void UnitSound_C_PlaySwingHit(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(*param_2,param_2[1],0x12e);
  if (iVar1 != 0) {
    Unit_C_HeldWeaponItem((uint)param_2[4] >> 2 & 1,0);
  }
  iVar1 = UnitSound_C_SwingItem(param_1);
  if (iVar1 != 0) {
    UnitSound_PlayImpactPlus2(param_2[4] & 0x80,param_3);
  }
  return;
}

