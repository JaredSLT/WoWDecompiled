
void __fastcall SpellBook_PickupIcon(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 0x400) {
    if (param_2 == 0) {
      iVar2 = (&DAT_00b700f0)[param_1];
    }
    else {
      iVar2 = (&DAT_00b6f098)[param_1];
    }
  }
  else {
    iVar2 = 0;
  }
  iVar1 = SpellAction_ReturnStoredSpell();
  INTERFACESOUND_CURSORDROPOBJECT();
  if (iVar2 == iVar1) {
    if (iVar2 != 0) {
      MasterSoundEffects_PlayNamed();
      return;
    }
  }
  else if ((iVar1 < 1) && (iVar2 != 0)) {
    if (param_2 == 0) {
      ActionSlot_CursorGrab();
    }
    else {
      GetSpellAutocast_FindEntry();
      PetAction_CursorGrab();
    }
    MasterSoundEffects_PlayNamed();
    return;
  }
  return;
}

