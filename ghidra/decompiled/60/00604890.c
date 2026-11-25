
undefined4 Spell_RefreshCanCastWhenArgIsActiveOrGlobalGuid(int param_1,int param_2)

{
  longlong lVar1;
  
  lVar1 = TheActivePlayerGetter();
  if ((lVar1 == CONCAT44(param_2,param_1)) ||
     ((param_1 == DAT_00b4e2d8 && (param_2 == DAT_00b4e2dc)))) {
    Spell_RefreshCanCastAndSignal();
  }
  return 1;
}

