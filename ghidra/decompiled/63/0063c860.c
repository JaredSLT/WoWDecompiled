
undefined4 __fastcall ConsoleClient_DispatchEditKey(int *param_1)

{
  int iVar1;
  
  if ((*param_1 == DAT_00864554) && (DAT_00c4ec20 != 0)) {
    DAT_00c4eac8 = (uint)(DAT_00c4eac8 == 0);
    return 0;
  }
  iVar1 = EvtContext_FindLockedNode8();
  if ((iVar1 == 0) && (DAT_00c4eac8 != 0)) {
    CONSOLELINE_GetOrCreate();
    switch(*param_1) {
    case 0x202:
      ConsoleClient_BackspaceIfAbove18();
      break;
    case 0x204:
      ConsoleClient_DecField14Above18();
      break;
    case 0x205:
      ConsoleClient_HistoryNewerRefresh();
      break;
    case 0x206:
      ConsoleClient_IncField14Below0c();
      break;
    case 0x207:
      ConsoleClient_HistoryOlderRefresh();
      break;
    case 0x209:
      ConsoleClient_DeleteAt14IfWithin();
      break;
    case 0x20c:
      ConsoleClient_AdvanceC4e9b4();
      break;
    case 0x20d:
      ConsoleClient_AdvanceC4e9b4();
    }
    iVar1 = *param_1;
    if ((((iVar1 != 0x203) && (iVar1 != 0)) && (iVar1 != 2)) && (param_1[1] != 2)) {
      DAT_00c4ec28 = 0;
      ConsoleClient_ClearKeyGlobals();
    }
    return 0;
  }
  return 1;
}

