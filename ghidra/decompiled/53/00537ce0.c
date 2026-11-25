
undefined4 __fastcall NetClient_StoreState6AndRestore(int param_1)

{
  NetClient_ReplaceSingletonIf1ad8();
  *(undefined4 *)(param_1 + 0x70) = 6;
  thunk_ObjectMgr_RestoreSingletonIfSaved();
  return 1;
}

