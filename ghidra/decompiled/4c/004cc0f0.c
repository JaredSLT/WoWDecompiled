
void AuctionHouse_Init(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  uVar4 = 0;
  do {
    uVar2 = SMem3_AllocThenZeroIfFlag8(0x48,s_E__build_buildWoW_WoW_Source_Ui__0084937c,0x15b,0);
    *(undefined4 *)((int)&DAT_00b72278 + uVar4) = uVar2;
    uVar2 = SMem3_AllocThenZeroIfFlag8(0x48,s_E__build_buildWoW_WoW_Source_Ui__0084937c,0x15c,0);
    *(undefined4 *)((int)&DAT_00b72340 + uVar4) = uVar2;
    uVar2 = SMem3_AllocThenZeroIfFlag8(0x48,s_E__build_buildWoW_WoW_Source_Ui__0084937c,0x15d,0);
    *(undefined4 *)((int)&DAT_00b72470 + uVar4) = uVar2;
    uVar4 = uVar4 + 4;
  } while (uVar4 < 200);
  DAT_00b72634 = 0;
  if ((DAT_00b72590 < 8) && (DAT_00b7258c < 8)) {
    iVar3 = DAT_00b72598;
    if (DAT_00b72598 == 0) {
      iVar3 = 8;
    }
    uVar2 = OutbidItemInfo_RoundCount(8,iVar3);
    OutbidItemInfo_ReallocPtrs(uVar2);
  }
  DAT_00b72590 = 8;
  uVar4 = 0;
  do {
    uVar2 = SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Ui__0084937c,0x163,0);
    *(undefined4 *)(uVar4 + DAT_00b72594) = uVar2;
    uVar4 = uVar4 + 4;
  } while (uVar4 < 0x20);
  uVar4 = 0;
  do {
    uVar2 = (&DAT_00849064)[uVar4];
    uVar1 = (&DAT_00849084)[uVar4];
    (&DAT_00b725b0)[uVar4 * 2] = uVar4;
    (&DAT_00b72420)[uVar4 * 2] = uVar2;
    (&DAT_00b72548)[uVar4 * 2] = uVar1;
    (&DAT_00b725b4)[uVar4 * 2] = 0;
    (&DAT_00b72424)[uVar4 * 2] = 0;
    (&DAT_00b7254c)[uVar4 * 2] = 0;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 8);
  return;
}

