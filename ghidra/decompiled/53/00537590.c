
void __fastcall NetClient_DestroyAndUnlinkNode(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = &PTR_FUN_00809070;
  NetClient_TeardownIfConnected();
  if (((DAT_00c0d490 & 1) == 0) && (uVar1 = DAT_00c0d490, DAT_00c0d490 != 0)) goto LAB_005375b0;
  do {
    uVar1 = 0;
LAB_005375b0:
    while( true ) {
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        Import_DeleteCriticalSection_8();
        *param_1 = &PTR_FUN_008090b4;
        return;
      }
      if (*(undefined4 **)(uVar1 + 8) == param_1) break;
      uVar1 = *(uint *)(uVar1 + 4);
    }
    NetClient_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar1,s___AUNETCLIENTNODE___00855678,0xfffffffe,0);
  } while( true );
}

