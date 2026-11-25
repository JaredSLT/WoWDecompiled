
void __fastcall Spell_C_PlayReflectVisual(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (iVar1 = *(int *)(param_2 + 0xc), -1 < iVar1)) &&
     (((iVar1 <= DAT_00c0d750 && (iVar1 = *(int *)(DAT_00c0d74c + iVar1 * 4), iVar1 != 0)) &&
      (param_3 != 0)))) {
    Unit_C_PlaySpellVisualKit(param_1,iVar1,1,0);
    iVar1 = Spell_C_InstantVisualKind();
    if (iVar1 == 2) {
      Unit_C_PlayHitReactAnim(0);
    }
  }
  return;
}

