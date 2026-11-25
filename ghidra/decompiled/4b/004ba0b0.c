
void RaidInfo_InitRoster(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  DAT_00b713e0 = 0;
  DAT_00b713e8 = 0;
  DAT_00b713ec = 0;
  DAT_00b713f0 = 0;
  puVar1 = &DAT_00b71368;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  uVar3 = 0;
  do {
    puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x160,s_E__build_buildWoW_WoW_Source_Ui__008473ec,0x4d,0);
    *(undefined4 **)((int)&DAT_00b712a8 + uVar3) = puVar1;
    uVar3 = uVar3 + 4;
    for (iVar2 = 0x58; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
  } while (uVar3 < 0xa0);
  DAT_00b713f4 = 0;
  return;
}

