
void Unit_C_PlayEmoteTextSound(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = StormHashC4edb0_FindEqualName();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) {
    iVar1 = Player_C_CombatLogRelation();
    if ((iVar1 == 0) || (iVar1 == 2)) {
      uVar2 = Unit_EmoteTextField8OrByte7A();
      Unit_EmoteTextField4OrByte78(uVar2);
      uVar2 = Unit_EmoteTextSoundSlot(uVar2);
      Unit_C_PlayEmoteAtAttach(uVar2,0,param_2);
    }
  }
  return;
}

