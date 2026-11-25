
void __thiscall Unit_C_ApplyVisByte(int param_1,byte param_2)

{
  char cVar1;
  
  param_2 = *(byte *)(*(int *)(param_1 + 0x110) + 0x213) ^ param_2;
  if ((param_2 & 2) != 0) {
    Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
    Unit_C_RefreshNameplateBit();
    cVar1 = Unit_C_IsActivePlayer();
    if (cVar1 != '\0') {
      Spell_RefreshCanCastAndSignal();
    }
  }
  if ((param_2 & 1) != 0) {
    Unit_C_RefreshNameplateBit();
  }
  return;
}

