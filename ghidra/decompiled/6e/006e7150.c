
/* re-combat.md: Spell_C::SystemInitialize is this address */

void Spell_C__SystemInitialize(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  puVar2 = &DAT_00cead60;
  for (iVar1 = 0x740; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_00cecb30;
  for (iVar1 = 0x740; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00cecac0 = 0;
  DAT_00ceca88 = 0;
  DAT_00cecab0 = 0;
  DAT_00cecab4 = 0;
  DAT_00cecaa8 = 0;
  DAT_00cecb20 = 0;
  DAT_00cecb24 = 0;
  DAT_00ceac30 = 0;
  DAT_00cecad8 = 0;
  DAT_00cecaac = 0;
  DAT_00ceac34 = CVar_find_or_insert(0,&DAT_0082e570,0,5,0,0);
  return;
}

