
void __fastcall QuestAcceptConfirm_Fire(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0;
  local_14 = 0;
  DAT_00be0840 = param_1;
  iVar1 = NameCache_GetOrQuery(*param_3,param_3[1],&local_18,0,0,0);
  if (iVar1 != 0) {
    FrameScript_SignalEventArgs(0x15a,&DAT_0082e424,iVar1,param_2);
  }
  return;
}

