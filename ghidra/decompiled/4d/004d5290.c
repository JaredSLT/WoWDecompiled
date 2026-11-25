
void ReputationInfo_InitFactions(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  if (DAT_00b73254 != 0x61) {
    ReputationInfo_ReallocPtrs(0x61);
    DAT_00b73254 = 0x61;
  }
  uVar2 = 0;
  if (DAT_00b73254 != 0) {
    do {
      uVar1 = SMem3_AllocThenZeroIfFlag8(0x14,s_E__build_buildWoW_WoW_Source_Ui__0084a240,0x30,0);
      *(undefined4 *)(DAT_00b73258 + uVar2 * 4) = uVar1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b73254);
  }
  uVar2 = 0;
  do {
    uVar1 = SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Ui__0084a240,0x33,0);
    *(undefined4 *)((int)&DAT_00b736c0 + uVar2) = uVar1;
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x80);
  return;
}

