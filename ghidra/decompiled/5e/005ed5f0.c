
void __thiscall Spell_C_StorePendingLootGuid(int param_1,undefined4 *param_2)

{
  char cVar1;
  
  *(undefined4 *)(param_1 + 0x1d28) = *param_2;
  *(undefined4 *)(param_1 + 0x1d2c) = param_2[1];
  cVar1 = Unit_C_CanPlayLootAnim();
  if (cVar1 != '\0') {
    Unit_C_PlayAnimIdOrStorePending(0x32);
  }
  return;
}

