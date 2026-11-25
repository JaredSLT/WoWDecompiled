
undefined4 __fastcall GameObject_Mailbox_SignalMailInfo(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  MailInfo_SetInteractArgsAndSignal(*puVar1,puVar1[1]);
  return 1;
}

