
undefined4 ScriptEvents_LookupUnit(void)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = ScriptEvents_ResolveUnitToken();
  if (lVar2 == 0) {
    return 0;
  }
  uVar1 = TheTypedLookup(lVar2,0x31);
  return uVar1;
}

