
void __fastcall ObjectMgr_ReplaceSingletonKeepPrev(int param_1)

{
  if ((DAT_00b41418 == 0) && (param_1 != DAT_00b41414)) {
    DAT_00b41418 = DAT_00b41414;
    ObjectMgr_StoreSingleton();
    return;
  }
  return;
}

