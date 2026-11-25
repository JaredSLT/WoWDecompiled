
int __fastcall SoundDef_OpenPositioned(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = SoundDef_PtrAtIndexOrZero();
  if (iVar2 == 0) {
    return 0;
  }
  Sum88Slots_PickIndexOrRoundRobin(0,0,0xffffffff);
  uVar5 = 1;
  uVar4 = 0;
  uVar3 = SoundDef_FlagBit5(0,1);
  iVar2 = FmodSound_Open1000OrLoopedUnlessGate(uVar3,uVar4,uVar5);
  if (iVar2 == 0) {
    return 0;
  }
  SoundDef_ApplyVolumeAndFlag400Pitch(iVar2,0x3f800000);
  FmodSound_Apply3DMaxRangeAndDist100000(iVar2,param_2);
  cVar1 = FmodSound_ToggleSlot88WithZero(0);
  if (cVar1 == '\0') {
    FmodSound_StopFreelistIfNonzero();
    return iVar2;
  }
  Sound_SetReverbIf835a4c(iVar2);
  return iVar2;
}

