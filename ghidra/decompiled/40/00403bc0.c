
/* boot.md: introduced as the function */

void Shutdown_ShowUnknownError(void)

{
  int iVar1;
  char *pcVar2;
  
  RetPop8_18(0,8);
  OsIme_AssociateDefaultClear();
  thunk_SSync_SetEventThenSpin20ms();
  Evt_ShutdownSchedInputAndFree();
  TSExplicitList_FlushPrefetchThenTlsFreeAndScalarDelete();
  CGxDevice_ReleaseClearAndFlushLog();
  CVar_DeleteWtfConfigFile();
  CVar_Shutdown_cvar_reset();
  CONSOLECOMMAND_DrainAndCallback();
  SFile2_CloseOpenedTable();
  if (DAT_00882738 != 0) {
    if ((DAT_00882508 < 1) || (*(int *)(DAT_00882504 + 4) == 0)) {
      pcVar2 = s_World_of_Warcraft_0082e42c;
    }
    else {
      pcVar2 = *(char **)(*(int *)(DAT_00882504 + 4) + 8 + DAT_00c0e080 * 4);
    }
    if (((-1 < DAT_00882738) && (DAT_00882738 <= DAT_00882508)) &&
       (iVar1 = *(int *)(DAT_00882504 + DAT_00882738 * 4), iVar1 != 0)) {
      OsWindow_MessageBoxFromUtf8(*(undefined4 *)(iVar1 + 8 + DAT_00c0e080 * 4),pcVar2);
      return;
    }
    OsWindow_MessageBoxFromUtf8(s_Unknown_Error_0082edec,pcVar2);
  }
  return;
}

