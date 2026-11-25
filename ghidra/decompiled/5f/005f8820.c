
void GameObject_C_Init(void)

{
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  CMirrorHandler_PushKindWatchers(4,GameObject_C_OnStateField,0,0);
  CMirrorHandler_PushKindWatchers(4,GameObject_C_OnFlagsField,0,0);
  CMirrorHandler_PushKindWatchers(4,GameObject_C_ApplyArtKit,0,0);
  CMirrorHandler_PushKindWatchers(4,GameObject_C_CallStrategyV24,0,0);
  return;
}

