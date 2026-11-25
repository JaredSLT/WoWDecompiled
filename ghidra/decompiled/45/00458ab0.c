
int __thiscall Sound_Open1000AtV14FadeOrReverb(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_14 [12];
  int local_8;
  
  (**(code **)(*param_1 + 0x14))(local_14);
  iVar2 = SoundDef_PtrAtIndexOrZero();
  if (iVar2 == 0) {
    return 0;
  }
  Sum88Slots_PickIndexOrRoundRobin(0,0,param_3);
  uVar5 = 1;
  uVar4 = 0;
  uVar3 = SoundDef_FlagBit5(0,1);
  local_8 = FmodSound_Open1000OrLoopedUnlessGate(uVar3,uVar4,uVar5);
  if (local_8 == 0) {
    return 0;
  }
  FmodSound_FadeToByteOrApplyNow(param_2,0xff);
  SoundDef_ApplyVolumeAndFlag400Pitch(local_8,0x3f800000);
  FmodSound_Apply3DMaxRangeAndDist100000(local_8,local_14);
  FmodSound_ApplyV14PosThenLinkPair();
  cVar1 = FmodSound_ToggleSlot88WithZero(0);
  if (cVar1 == '\0') {
    FmodSound_StopFreelistIfNonzero();
    return local_8;
  }
  Sound_SetReverbIf835a4c(local_8);
  return local_8;
}

