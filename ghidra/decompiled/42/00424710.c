
void __fastcall EvtContext_SwitchKeyOpcode(int param_1,int *param_2)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  switch(*param_2) {
  case 2:
    EvtContext_ClearKeyQueue();
    return;
  case 8:
  case 9:
    EvtKeyDown_SyncQueue(param_2);
    return;
  case 0xb:
  case 0xe:
    OrOrClearBitsAtOffset1c4(*param_2 == 0xb);
  }
  return;
}

