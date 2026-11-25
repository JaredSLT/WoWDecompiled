
/* re-world.md: The factory */

void TheFactory(void)

{
  int iVar1;
  
  if (DAT_00c28114 == 0) {
    DAT_00c28124 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(4,s_E__build_buildWoW_WoW_Source_Wow_0085d5c0,0x2e3,0)
    ;
    if (DAT_00c28124 == (undefined4 *)0x0) {
      DAT_00c28124 = (undefined4 *)0x0;
    }
    else {
      *DAT_00c28124 = &PTR_FUN_0080a3f4;
    }
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x1b24,s_E__build_buildWoW_WoW_Source_Wow_0085d5c0,0x2e4,0);
    if (iVar1 == 0) {
      DAT_00c28114 = 0;
    }
    else {
      DAT_00c28114 = NetClient_InitAfterRealmConstruct(DAT_00c28124);
    }
  }
  DAT_00c28128 = DAT_00c28114;
  CONSOLECOMMAND_InsertNameUnder64(5,0);
  realmList();
  return;
}

