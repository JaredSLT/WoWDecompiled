
void __fastcall RealmConnection_Destroy(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_0080a658;
  Import_EnterCriticalSection();
  if (((DAT_00c2a2d8 & 1) != 0) || (uVar2 = DAT_00c2a2d8, DAT_00c2a2d8 == 0)) {
    uVar2 = 0;
  }
  do {
    uVar1 = uVar2;
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) goto LAB_005b3c78;
    uVar2 = *(uint *)(uVar1 + 4);
  } while (*(undefined4 **)(uVar1 + 8) != param_1);
  RealmConnection_UnlinkRelNode();
  RealmConnection_UnlinkRelNode();
  SMem3_FreeLockedAlways1(uVar1,s___AUREALMCONNECTIONNODE_RealmCon_0085e040,0xfffffffe,0);
LAB_005b3c78:
  ObjectMgr_ClearIndexedSlots(0x1ec);
  ObjectMgr_ClearIndexedSlots(0x1ee);
  ObjectMgr_ClearIndexedSlots(0x2ef);
  ObjectMgr_ClearIndexedSlots(0x3b);
  ObjectMgr_ClearIndexedSlots(0x3a);
  ObjectMgr_ClearIndexedSlots(0x41);
  ObjectMgr_ClearIndexedSlots(0x4d);
  ObjectMgr_ClearIndexedSlots(0x4f);
  ObjectMgr_ClearIndexedSlots(0x4c);
  ObjectMgr_ClearIndexedSlots(0x3c);
  NetClient_TeardownIfConnected();
  Import_LeaveCriticalSection_3();
  if (param_1[0x6b9] != 0) {
    uVar2 = 0;
    do {
      CharacterInfo_ScalarDeletingDtor(0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x6b9]);
  }
  if (param_1[0x6ba] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x6ba],s___AUCHARACTER_INFO___0085e074,0xfffffffe,0);
  }
  param_1[0x6b8] = 0;
  param_1[0x6b9] = 0;
  param_1[0x6ba] = 0;
  LockedStore_Field1adc(0);
  if (param_1[0x6ba] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x6ba],s___AUCHARACTER_INFO___0085e074,0xfffffffe,0);
  }
  NetClient_DestroyAndUnlinkNode();
  return;
}

