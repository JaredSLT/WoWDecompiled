
void BattlefieldInfo_DecNameWaitThenResolve(void)

{
  if ((DAT_00b6ebd4 != 0) && (DAT_00b6ebd4 = DAT_00b6ebd4 + -1, DAT_00b6ebd4 != 0)) {
    return;
  }
  BattlefieldInfo_ResolveClassSortSignal();
  return;
}

