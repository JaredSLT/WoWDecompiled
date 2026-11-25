
void __fastcall FriendList_Qsort32SignalUpdate(undefined4 param_1)

{
  CRT_qsort(param_1,0x32,0x20,CmpFriendRec_EmptyGuidThenName);
  FrameScript_SignalEvent();
  return;
}

