
void Corpse_C_RegisterFields(void)

{
  CMirrorHandler_PushKindWatchers(4,Corpse_C_RebuildModel,0,0);
  CMirrorHandler_PushKindWatchers(4,Corpse_C_OnDynamicFlags,0,0);
  return;
}

