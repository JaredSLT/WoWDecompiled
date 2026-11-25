
void UnitCombatLog_C_Init(void)

{
  uint uVar1;
  
  thunk_NetClient_RegisterOpcodeHandler();
  thunk_NetClient_RegisterOpcodeHandler_Alt();
  uVar1 = 0;
  do {
    if (((*(char **)((int)&DAT_008629e0 + uVar1) != (char *)0x0) &&
        (**(char **)((int)&DAT_008629e0 + uVar1) != '\0')) &&
       (*(int *)((int)&DAT_008629e4 + uVar1) != 0)) {
      CVar_find_or_insert(0,*(int *)((int)&DAT_008629e4 + uVar1),0,5,0,0);
    }
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x50);
  CVar_find_or_insert(0,&DAT_00862e14,0,5,0,0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  return;
}

