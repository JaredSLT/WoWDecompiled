
int __fastcall Sound_Open82000Or8Or10ThenVol1(undefined4 param_1,char param_2,char param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = SoundDef_PtrAtIndexOrZero();
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = SoundDef_FlagBit5();
  if (param_2 != '\0') {
    uVar3 = uVar3 | 8;
  }
  if (param_3 != '\0') {
    uVar3 = uVar3 | 0x10;
  }
  Sum88Slots_PickIndexOrRoundRobin(0,0,0xffffffff);
  iVar2 = FmodSound_Open82000OrLoopedUnlessGate(uVar3,0,1);
  if (iVar2 == 0) {
    return 0;
  }
  SoundDef_ApplyVolumeAndFlag400Pitch(iVar2,0x3f800000);
  cVar1 = FmodSound_ToggleSlot88WithZero(0);
  if (cVar1 == '\0') {
    FmodSound_StopFreelistIfNonzero();
  }
  return iVar2;
}

