
/* re-view.md: introduced as the function */

undefined4 __fastcall
SMSG_LOGIN_SETTIMESPEED_Handle(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  float10 fVar2;
  undefined1 local_124 [256];
  undefined1 local_24 [32];
  
  CDataStore_ReadU32_ObjectUpdate();
  TheFloatReader();
  iVar1 = (**(code **)(*param_4 + 0x14))();
  if (iVar1 == 0) {
    ConsoleClient_VWriteLineStack0c(s_Malformed_message_recieved__Id___0086c4d0,0,param_2,param_4[4],param_4[5]);
    return 0;
  }
  thunk_StoreSevenMaskedFields();
  SetGameTime(local_24,1);
  TheBridge();
  fVar2 = (float10)SetTimeScale();
  SStr_PrintfVaStack(local_124,0x100,s_Gamespeed_set_from___03f_to___03_0086c4ac,(double)fVar2,
               (double)(float)param_4);
  ConsoleClient_WriteLine();
  return 1;
}

