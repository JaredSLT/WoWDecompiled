
void __fastcall EvtContext_Create(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_114 [256];
  int local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  if (param_4 == 0) {
    param_4 = 1;
  }
  local_8 = 0;
  local_14 = param_2;
  local_c = param_1;
  if ((param_5 & 1) != 0) {
    SStr_PrintfVaStack(local_114,0x100,s_Context__interactive____u__idleT_00832d68,param_1,param_4);
    local_8 = OsCall_CreateContext();
  }
  local_10 = param_5 >> 1 & 1;
  iVar3 = (-(uint)(param_1 != 0) & 999) + 1;
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x214,s_E__build_buildWoW_ENGINE_Source__00832d28,0x398,0);
  if (puVar1 != (undefined4 *)0x0) {
    EvtContext_ZeroAt4();
    puVar1[3] = 0;
    *puVar1 = &PTR_FUN_0080136c;
    Import_InitializeCriticalSection_8();
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0xc] = &PTR_FUN_00801368;
    puVar4 = puVar1 + 0x17;
    param_5 = 0x1d;
    do {
      EvtHandlerList_Init();
      *puVar4 = 0;
      EvtHandlerList_Sentinel();
      puVar4 = puVar4 + 3;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
    puVar1[0x6f] = 0;
    puVar1[0x70] = 0;
    puVar1[0x6e] = 0;
    EvtContext_InitLinkSentinel();
    puVar1[0x6e] = 4;
    EvtContext_InitLinkSentinel();
    puVar1[0x73] = 0;
    puVar1[0x74] = 0;
    puVar1[0x72] = 0;
    EvtContext_Sentinel1C8();
    puVar1[0x72] = 0;
    EvtContext_Sentinel1C8();
    EvtTimerSlots_Clear();
    EvtTimerFree_Clear();
    EvtTimerHeap_Init(4);
    *puVar1 = &PTR_FUN_00801364;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    uVar2 = thunk_ServerLink_TruncTickOrTsc();
    puVar1[0x10] = uVar2;
    puVar1[0x11] = -(uint)(local_c != 0) & 2;
    puVar1[0x12] = param_4;
    puVar1[0x13] = param_4;
    puVar1[0x14] = iVar3;
    puVar1[0x15] = iVar3;
    puVar1[0x16] = 0;
    puVar1[0x71] = 0;
    uVar2 = Prop_Alloc();
    puVar1[0x82] = uVar2;
    puVar1[0x83] = local_8;
    puVar1[0x84] = local_10;
    param_1 = local_c;
  }
  if (param_1 != 0) {
    SSync_LockedInc();
  }
  if (local_14 != 0) {
    EvtHandler_Insert(local_14,0,0x447a0000);
  }
  if (param_3 != 0) {
    EvtHandler_Insert(param_3,0,0x447a0000);
  }
  EvtContext_Enqueue();
  return;
}

