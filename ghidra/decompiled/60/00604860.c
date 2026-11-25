
undefined4 Spell_RefreshCanCastWhenArgIsActivePlayer(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  
  lVar1 = TheActivePlayerGetter();
  if (lVar1 == CONCAT44(param_2,param_1)) {
    Spell_RefreshCanCastAndSignal();
  }
  return 1;
}

