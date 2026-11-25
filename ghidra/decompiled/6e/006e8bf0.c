
void __fastcall Spell_C_PlayInstantHitVisual(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (*param_3 != 0)) &&
     (((iVar1 = *(int *)(param_2 + 0xc), -1 < iVar1 && (iVar1 <= DAT_00c0d750)) &&
      ((iVar1 = *(int *)(DAT_00c0d74c + iVar1 * 4), iVar1 != 0 && (uVar3 = 0, *param_3 != 0)))))) {
    do {
      iVar2 = TheTypedLookup(*(undefined4 *)(param_3[1] + uVar3 * 8),
                             *(undefined4 *)(param_3[1] + 4 + uVar3 * 8),0xcc0);
      if (iVar2 != 0) {
        Unit_C_PlaySpellVisualKit(param_1,iVar1,1,0);
        iVar2 = Spell_C_InstantVisualKind();
        if (iVar2 == 2) {
          Unit_C_PlayHitReactAnim(0);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *param_3);
  }
  return;
}

