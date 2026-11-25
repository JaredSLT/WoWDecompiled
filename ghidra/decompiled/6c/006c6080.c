
undefined4 __fastcall
Opcode_0x49_PrintServerGameTime(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_1a0 [412];
  
  piVar1 = param_4;
  CDataStore_ReadU32_ObjectUpdate(&param_4);
  iVar2 = (**(code **)(*piVar1 + 0x14))();
  if (iVar2 == 0) {
    ConsoleClient_VWriteLineStack0c(s_Malformed_message_recieved__Id___0086c4d0,0,param_2,piVar1[4],piVar1[5]);
    return 0;
  }
  thunk_StoreSevenMaskedFields();
  uVar3 = GameTime_FormatDateTime(0x80);
  SStr_PrintfVaStack(local_1a0,0x100,s_Server_game_time_is__s_0086c51c,uVar3);
  ConsoleClient_WriteLine();
  return 1;
}

