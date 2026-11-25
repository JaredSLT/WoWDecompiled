
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall SoundVolume_LerpTowardCvar(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar2 = DAT_00b05f34;
  FmodSound_StopNearOrSilentSlotThenClearCount();
  if ((iVar2 != 0) && (DAT_00b05f34 == 0)) {
    if (param_1 != 0) {
      DAT_00b05fc0 = param_1;
      return;
    }
    DAT_00b05fc0 = 1;
    return;
  }
  if (DAT_00b05fc0 != 0) {
    if (DAT_00b05f34 == 0) {
      iVar2 = StormHashC4edb0_FindEqualName();
      local_8 = *(float *)(iVar2 + 0x24);
      fVar1 = _DAT_00b05f88 * _DAT_007ffa24;
      iVar2 = 3000;
    }
    else {
      iVar2 = 500;
      local_8 = _DAT_00b05f88 * _DAT_007ffa24;
      fVar1 = _DAT_00b05f88;
    }
    if (iVar2 < param_1 - DAT_00b05fc0) {
      FmodSound_ClampCef4ThenApplyMask10(local_8);
      DAT_00b05fc0 = 0;
      return;
    }
    FmodSound_ClampCef4ThenApplyMask10((local_8 - fVar1) * ((float)(param_1 - DAT_00b05fc0) / (float)iVar2) + fVar1);
  }
  return;
}

