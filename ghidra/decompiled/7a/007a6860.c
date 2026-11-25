
void __thiscall FmodSound_ReplayStoredAttrsAndGain(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(uint *)(param_1 + 0x38) & 0x40000) != 0) {
    if ((*(uint *)(param_1 + 0x38) & 0x400000) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0x5c;
    }
    FmodSound_ApplyStored3DAttributes(param_1 + 0x50,iVar1);
  }
  FmodSound_LockIncIfBit21Clear(*(undefined4 *)(param_1 + 0x84));
  if ((*(uint *)(param_1 + 0x38) & 0x2000000) != 0) {
    FmodSound_ApplyStoredFrequency(*(undefined4 *)(param_1 + 0x7c));
  }
  if (param_2 == '\0') {
    if (((*(byte *)(param_1 + 0x38) & 2) == 0) && (0 < DAT_0087cf00)) {
      _FSOUND_SetMute_8(*(undefined4 *)(param_1 + 0x30),1);
    }
    else {
      FmodSound_ApplyVolumeIfBit19AndChannel();
    }
  }
  else {
    _FSOUND_SetVolume_8(*(undefined4 *)(param_1 + 0x30),0);
  }
  if ((DAT_00cf55b0 == 0) && (DAT_00cf5600 == 0)) {
    _FSOUND_SetMute_8(*(undefined4 *)(param_1 + 0x30),1);
  }
  if (*(int *)(param_1 + 0x38) < 0) {
    uVar2 = thunk_ServerLink_TruncTickOrTsc();
    *(undefined4 *)(param_1 + 0x40) = uVar2;
  }
  return;
}

