
void __fastcall Petition_GetOrQueryAndSignal(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  
  if (DAT_00bdce18 == param_1) {
    local_18 = 0;
    local_14 = 0;
    DAT_00bdce28 = PetitionCache_GetOrQuery(param_1,&local_18,0,0,0);
    if ((DAT_00bdce24 == 0) && (DAT_00bdce28 != 0)) {
      FrameScript_SignalEvent();
    }
  }
  return;
}

