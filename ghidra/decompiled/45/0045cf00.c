
int __fastcall
SoundDef_Open1000IfInRadius(undefined1 *param_1,char param_2,char param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = 0;
  iVar2 = SoundDef_PtrAtIndexOrZero();
  if (iVar2 == 0) {
    return 0;
  }
  cVar1 = FSOUND_ListenerPos_InsideRadius(*(undefined4 *)(iVar2 + 0x84));
  if (cVar1 == '\0') {
    *param_1 = 1;
    return 0;
  }
  Sum88Slots_PickIndexOrRoundRobin(0,0,param_7);
  uVar3 = SoundDef_FlagBit5();
  if (param_2 != '\0') {
    uVar3 = uVar3 | 4;
  }
  if (param_3 != '\0') {
    uVar3 = uVar3 | 0x10;
  }
  iVar2 = FmodSound_OpenStream1000IfGateClear(uVar3,1);
  if (iVar2 == 0) {
    return 0;
  }
  SoundDef_ApplyVolumeAndFlag400Pitch(iVar2,param_8);
  FmodSound_Apply3DMaxRangeAndDist100000(iVar2,param_6);
  cVar1 = FmodSound_ToggleSlot88WithZero(0);
  if (cVar1 == '\0') {
    FmodSound_StopFreelistIfNonzero();
    return iVar2;
  }
  Sound_SetReverbIf835a4c(iVar2);
  return iVar2;
}

