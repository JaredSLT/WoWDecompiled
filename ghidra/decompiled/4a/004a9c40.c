
void BattlefieldInfo_Init(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  DAT_008457cc = 0xffffffff;
  DAT_008457d0 = 0xffffffff;
  DAT_00b6ebb0 = 0;
  DAT_00b6ebb4 = 0;
  DAT_00b6ebb8 = 0;
  DAT_00b6ebbc = 0;
  DAT_00b6ebd4 = 0;
  DAT_00b6ebc0 = 0;
  DAT_00b6ebc4 = 0;
  uVar1 = 0;
  do {
    *(undefined4 *)((int)&DAT_00b6e9d0 + uVar1) = 0;
    uVar1 = uVar1 + 0x20;
  } while (uVar1 < 0x60);
  uVar1 = 0;
  do {
    uVar2 = SMem3_AllocThenZeroIfFlag8(0x40,s_E__build_buildWoW_WoW_Source_Ui__00845c0c,0x7b,0);
    *(undefined4 *)((int)&DAT_00b6e880 + uVar1) = uVar2;
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x140);
  return;
}

