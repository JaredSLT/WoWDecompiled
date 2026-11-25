
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CVar_Shutdown_cvar_reset(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  CVar_WriteDirtyConfigWtf();
  CONSOLECOMMAND_UnlinkFreeByName();
  CONSOLECOMMAND_UnlinkFreeByName();
  CONSOLECOMMAND_UnlinkFreeByName();
  CONSOLECOMMAND_UnlinkFreeByName();
  _DAT_00c4eda4 = 0;
  while (((DAT_00c4eda0 & 1) == 0 && (DAT_00c4eda0 != 0))) {
    TSExplicitList_CVar_UnlinkNode();
  }
  uVar3 = 0;
  if (DAT_00c4edac != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00c4edb0), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00c4ed94)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00c4edac);
  }
  return;
}

