
uint __fastcall Spell_C_RecHasTargetingFlags(int param_1)

{
  uint in_EAX;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  if ((((*(uint *)(param_1 + 0x18) & 0x404) == 0) && ((*(uint *)(param_1 + 0x1c) & 0x200) == 0)) &&
     ((*(uint *)(param_1 + 0x20) & 0x100000) == 0)) {
    return 0;
  }
  return 1;
}

