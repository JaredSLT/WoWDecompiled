
undefined4 __fastcall NewWorld_LoadMap_SendWorldportAck0dc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  uVar2 = 0;
  ClientServices_GetNetConnection(0);
  NetClient_Store1b18Status3dSignal(uVar2);
  AsyncFileReadWaitAll_ProgressDrain();
  CPlayer_DeleteAndClearMoveEvents();
  thunk_EvtHandler_RemoveForTls();
  CMissile_DrainTwoReasonChains();
  ObjectMgr_FreeSingleton();
  CMapLight_DrainThenClearC7b748();
  if (DAT_00c6326c != 0) {
    Weather_ResetFieldsIfIdle();
  }
  ZoneMusic_SetB05fbcThenSwitchOrFade();
  ItemCooldown_ClearHashAndSpellLists();
  ItsConstructor();
  ClientMovement_txt();
  PendingLootRoll_SignalCancelAndFreeAll();
  CAsyncObject_SetReadProgressCb();
  Client_StoreWorldEnterPair();
  CopyMapExtentGlobalsThenLoadMap(DAT_0088262c,1);
  CAsyncObject_SetReadProgressCb();
  Client_StoreWorldEnterPair();
  iVar1 = WorldFrame_GetCamera();
  *(undefined4 *)(iVar1 + 8) = DAT_0088268c;
  *(undefined4 *)(iVar1 + 0xc) = DAT_00882690;
  *(undefined4 *)(iVar1 + 0x10) = DAT_00882694;
  thunk_Mat33_StoreThreeAngleProduct(DAT_00882680,0,0);
  if (param_2 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0xdc);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return 1;
}

