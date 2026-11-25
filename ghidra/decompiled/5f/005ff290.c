
void __thiscall Unit_C_ClearAuraVisual(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 < 0x31) && (iVar1 = *(int *)(param_1 + 0xb58 + param_2 * 4), iVar1 != 0)) {
    Unit_C_ReleaseSpellVisuals(iVar1);
    Unit_C_ScaleV6cStoreMoveTick1000();
    Unit_C_ReleaseCe0Match(*(undefined4 *)(param_1 + 0xb58 + param_2 * 4));
    UnitVis_RetargetEffectIdOrFinish(*(undefined4 *)(param_1 + 0xb58 + param_2 * 4),1);
    *(undefined4 *)(param_1 + 0xb58 + param_2 * 4) = 0;
  }
  return;
}

