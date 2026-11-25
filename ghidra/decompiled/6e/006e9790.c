
/* re-combat.md: size stated next to this address */

undefined4 Spell_C_ApplyGameObjectState(void)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_c);
  iVar1 = TheTypedLookup(local_c,local_8,0xfb1);
  if (iVar1 != 0) {
    GameObject_C_ApplyViewState();
  }
  return 1;
}

