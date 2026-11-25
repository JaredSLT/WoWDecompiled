
undefined4 Spell_On1e1_RetireNodeForPlayerGuid(void)

{
  longlong lVar1;
  int local_c;
  int local_8;
  
  TheEightByteReader(&local_c);
  lVar1 = TheActivePlayerGetter();
  if (lVar1 != CONCAT44(local_8,local_c)) {
    if ((local_c == DAT_00b714a0) && (local_8 == DAT_00b714a4)) {
      SpellNode_RetireHeadSignalGcdOrVisual();
    }
    return 1;
  }
  SpellNode_RetireHeadSignalGcdOrVisual();
  return 1;
}

