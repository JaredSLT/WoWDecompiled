
bool __fastcall EvtContext_TestMask1c4(int param_1,uint param_2)

{
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return false;
  }
  return (*(uint *)(param_1 + 0x1c4) & param_2) != 0;
}

