
void __fastcall BattlefieldInfo_StoreFilterThenResolve(uint param_1)

{
  if ((param_1 != 0xffffffff) && (1 < param_1)) {
    return;
  }
  DAT_008457d0 = param_1;
  BattlefieldInfo_ResolveClassSortSignal();
  return;
}

