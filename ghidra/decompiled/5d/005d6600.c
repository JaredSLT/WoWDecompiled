
void __fastcall Corpse_C_ActivateVisualStoreOwner(int param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  Unit_C_ArmMoveThenActivateIfBits();
  *(undefined4 *)(param_1 + 0x298) = 0;
  iVar2 = Object_DynFlagsBit0();
  if (iVar2 != 0) {
    SpellVisual_CreateModelIfField2b4Empty();
  }
  if ((*(int *)(param_1 + 0xdc) != 0) || (*(int *)(param_1 + 0xd8) != 0)) {
    Object_C_ActivateAlreadyActive();
  }
  if (((*(byte *)((int)*(longlong **)(param_1 + 0x110) + 0x74) & 1) == 0) &&
     (lVar1 = **(longlong **)(param_1 + 0x110), lVar3 = TheActivePlayerGetter(), lVar3 == lVar1)) {
    Corpse_C_StoreCreatePair(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
  }
  return;
}

