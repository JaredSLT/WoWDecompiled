
void ConsoleClient_Shutdown(void)

{
  int *piVar1;
  int *piVar2;
  
  thunk_StoreQuitQueryCallbackAndArg();
  Console_ReleaseEvtHandlers();
  Fastcall_ReleaseAndDeleteAtZero();
  Fastcall_ReleaseAndDeleteAtZero();
  Fastcall_ReleaseAndDeleteAtZero();
  while ((piVar1 = DAT_00c4e9ac, ((uint)DAT_00c4e9ac & 1) == 0 && (DAT_00c4e9ac != (int *)0x0))) {
    if (DAT_00c4e9ac[2] != 0) {
      SMem3_FreeLockedAlways1(DAT_00c4e9ac[2],s_E__build_buildWoW_WoW_Source_Con_008648c8,0x6f,0);
    }
    if (piVar1[8] != 0) {
      FontGlyph_UnlinkNodeThenRelinkClear();
    }
    ConsoleLine_Unlink();
    if (*piVar1 != 0) {
      piVar2 = (int *)ConsoleLine_ResolveLink(0xffffffff);
      *piVar2 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar1,s___AUCONSOLELINE___00864908,0xfffffffe,0);
  }
  if (DAT_00c4ec18 != 0) {
    BATCHEDRENDERFONTDESC_ReleaseToFreeList();
  }
  DAT_00c4ec18 = 0;
  if (DAT_00c4eaac != 0) {
    FontGlyph_UnlinkNodeThenRelinkClear();
  }
  DAT_00c4eaac = 0;
  return;
}

