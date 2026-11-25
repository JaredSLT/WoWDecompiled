
void FriendList_Init(void)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_00c28168 == 0) {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x728,s_E__build_buildWoW_WoW_Source_Wow_0085dbf0,0x364,0);
    if (iVar1 == 0) {
      DAT_00c28168 = 0;
    }
    else {
      DAT_00c28168 = FriendList_Construct();
    }
    NetClient_RegisterOpcodeHandler(0);
    NetClient_RegisterOpcodeHandler(0);
    NetClient_RegisterOpcodeHandler(0);
    NetClient_RegisterOpcodeHandler(0);
    NetClient_RegisterOpcodeHandler(0);
    NetClient_RegisterOpcodeHandler(0);
    CONSOLECOMMAND_InsertNameUnder64(0,s_Ask_the_server_to_do_an_account__0085dba8);
    uVar2 = 0;
    do {
      (&DAT_00c2817c)[uVar2 * 2] = uVar2;
      (&DAT_00c28180)[uVar2 * 2] = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 7);
    DAT_00c2a120 = 0;
    DAT_00c2a124 = 0;
  }
  return;
}

