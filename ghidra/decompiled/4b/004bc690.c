
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PetInfo_ClearTarget(void)

{
  DAT_00b714a0 = 0;
  DAT_00b714a4 = 0;
  DAT_00b714a8 = 0;
  _DAT_00b714ac = 0;
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  return;
}

