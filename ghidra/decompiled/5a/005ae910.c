
void __fastcall FriendList_QsortIgnore19SignalUpdate(int param_1)

{
  CRT_qsort(param_1 + 0x650,0x19,8,CmpIgnoreGuid_NameCacheThenStrcmp);
  FrameScript_SignalEvent();
  return;
}

