
int __fastcall
SoundDef_Open82000FlaggedVol1(char param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            char param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = SoundDef_PtrAtIndexOrZero();
  if (iVar2 != 0) {
    Sum88Slots_PickIndexOrRoundRobin(0,0,param_5);
    uVar3 = SoundDef_FlagBit5();
    if (param_1 != '\0') {
      uVar3 = uVar3 | 4;
    }
    if (param_2 != '\0') {
      uVar3 = uVar3 | 0x10;
    }
    if (param_6 != '\0') {
      uVar3 = uVar3 | 2;
    }
    iVar2 = FmodSound_OpenStream82000IfGateClear(uVar3,1);
    if (iVar2 != 0) {
      SoundDef_ApplyVolumeAndFlag400Pitch(iVar2,0x3f800000);
      cVar1 = FmodSound_ToggleSlot88WithZero(0);
      if (cVar1 == '\0') {
        FmodSound_StopFreelistIfNonzero();
      }
    }
    return iVar2;
  }
  return 0;
}

