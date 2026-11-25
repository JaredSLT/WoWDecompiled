
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void QuestLog_ClearState(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00bb71c0;
  for (iVar1 = 0xa0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00bb70a0 = 0;
  DAT_00bb70a4 = 0;
  DAT_00bb70a8 = 0;
  DAT_00bb7480 = 0;
  DAT_00bb7484 = 0;
  DAT_00bb7478 = 0;
  DAT_00bb7490 = 0;
  DAT_00bb7488 = 0;
  DAT_00bb70ac = 0;
  DAT_00bb7494 = 0;
  DAT_00bb749c = 0;
  _DAT_00bb70b0 = 0;
  NetClient_RegisterOpcodeHandler(0);
  return;
}

