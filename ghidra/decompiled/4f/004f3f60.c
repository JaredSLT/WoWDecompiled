
void __thiscall Petition_ReplaceShownAndDecline(undefined4 param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  local_14[3] = param_1;
  if (DAT_00bdce10 != 0 || DAT_00bdce14 != 0) {
    if ((DAT_00bdce1c == 0) && (DAT_00bdce28 != 0)) {
      uVar1 = TheActivePlayerGetter();
      if ((*(int *)(DAT_00bdce28 + 8) != (int)uVar1) ||
         (*(int *)(DAT_00bdce28 + 0xc) != (int)((ulonglong)uVar1 >> 0x20))) {
        local_1c = 0;
        local_18 = 0;
        local_14[0] = 0;
        local_14[1] = 0;
        local_14[2] = 0xffffffff;
        CDataStore_AppendU32(0x1c2);
        CDataStore_Append8_SendIgnoredGuid(DAT_00bdce10,DAT_00bdce14);
        local_14[2] = 0;
        TheSendFanIn();
        if (local_14[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
        }
      }
    }
    Petition_CancelNameQueries();
    DAT_00bdce10 = 0;
    DAT_00bdce14 = 0;
    FrameScript_SignalEvent();
  }
  DAT_00bdce10 = param_2;
  DAT_00bdce14 = param_3;
  DAT_00bdce18 = local_14[3];
  if (param_2 != 0 || param_3 != 0) {
    DAT_00bdce28 = PetitionCache_GetOrQuery(local_14[3],&param_2,Petition_GetOrQueryAndSignalIfFlag,0,0);
    DAT_00bdce1c = 0;
    return;
  }
  DAT_00bdce28 = 0;
  DAT_00bdce1c = 0;
  return;
}

