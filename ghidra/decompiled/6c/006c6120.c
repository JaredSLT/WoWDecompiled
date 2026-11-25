
/* re-view.md: introduced as the function */

undefined4 __fastcall
Msg_SetGameTime_Arg1_TheBridge_Return1(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 local_20 [28];
  
  piVar1 = param_4;
  CDataStore_ReadU32_ObjectUpdate(&param_4);
  iVar2 = (**(code **)(*piVar1 + 0x14))();
  if (iVar2 == 0) {
    ConsoleClient_VWriteLineStack0c(s_Malformed_message_recieved__Id___0086c4d0,0,param_2,piVar1[4],piVar1[5]);
    return 0;
  }
  thunk_StoreSevenMaskedFields();
  SetGameTime(local_20,1);
  TheBridge();
  return 1;
}

