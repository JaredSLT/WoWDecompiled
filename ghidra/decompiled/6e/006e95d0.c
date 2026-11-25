
undefined4 Spell_C_HandleItemCooldown(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_c);
  CDataStore_ReadU32(&param_2);
  if (((-1 < param_2) && (param_2 <= DAT_00c0d78c)) && (*(int *)(DAT_00c0d788 + param_2 * 4) != 0))
  {
    iVar1 = TheTypedLookup(local_c,local_8,0xf62);
    if (iVar1 != 0) {
      SPELLHISTORY_PushOrReuse(param_2,*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc),param_1,30000,0,0,0,0,0,0);
    }
  }
  FrameScript_SignalPreDirectThenEvent();
  thunk_FrameScript_SignalEvent_SpellVisual();
  return 1;
}

