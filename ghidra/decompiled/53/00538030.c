
void thunk_ObjectMgr_RestoreSingletonIfSaved(void)

{
  if (DAT_00b41418 != 0) {
    ObjectMgr_StoreSingleton();
    DAT_00b41418 = 0;
  }
  return;
}

