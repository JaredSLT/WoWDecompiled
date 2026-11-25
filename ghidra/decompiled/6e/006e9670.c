
undefined4 __fastcall Spell_On1de_RefreshOrRetireNode(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int local_c;
  int local_8;
  
  CDataStore_ReadU32(&stack0x00000008);
  TheEightByteReader(&local_c);
  if ((local_c == DAT_00b714a0) && (local_8 == DAT_00b714a4)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  if (param_2 == 0x1e1) {
    SpellNode_RetireHeadSignalGcdOrVisual();
    return 1;
  }
  Spell_StoreMoveRefreshSignalGcdOrVisual(uVar1,param_2 == 0x1de);
  return 1;
}

