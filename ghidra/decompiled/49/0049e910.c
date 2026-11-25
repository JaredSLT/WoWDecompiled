
void __fastcall
ChatChannel_AnnounceModAndVoice(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  iVar1 = NameCache_GetOrQuery(param_3,param_4,&param_3,ChatFrame_FlushPendingChat,0,0);
  if (iVar1 != 0) {
    ChatFrame_DisplayLineOnFlagMismatch(param_3,param_4,param_2,param_5,2,s_SET_MODERATOR_008449d8,
                 s_UNSET_MODERATOR_008449e8);
    ChatFrame_DisplayLineOnFlagMismatch(param_3,param_4,param_2,param_5,4,s_SET_VOICE_008449c0,s_UNSET_VOICE_008449cc);
  }
  return;
}

