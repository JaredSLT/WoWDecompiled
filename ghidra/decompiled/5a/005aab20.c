
void __fastcall NetClient_ZeroScratchThenRealmList(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00b41d18;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_00b41cf8;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00b41df0 = 0;
  NetClient_StoreStatusAndLog(2,7,0);
  if (*(int *)(param_1 + 0x1b00) != 0) {
    NetClient_Set1b14AndLogStatus(1,5);
  }
  ClientServices_GetLogonObject();
  thunk_Grunt_SendRealmListIfState6();
  return;
}

