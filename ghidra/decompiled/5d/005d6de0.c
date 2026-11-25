
void __thiscall Corpse_C_OnDynFlagBit0(int param_1,uint param_2)

{
  int iVar1;
  
  if (((*(uint *)(*(int *)(param_1 + 0x110) + 0x78) ^ param_2) & 1) != 0) {
    iVar1 = Object_DynFlagsBit0();
    if (iVar1 != 0) {
      SpellVisual_CreateModelIfField2b4Empty();
      return;
    }
    Object_ReleaseModelAt2b4();
  }
  return;
}

