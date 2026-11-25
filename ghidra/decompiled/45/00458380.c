
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-device.md: introduced as the function */

void __fastcall
MasterSoundEffects_PlayInRadius(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  float fVar1;
  int iVar2;
  
  iVar2 = StormHashC4edb0_FindEqualName();
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x28) != 0)) {
    if (param_5 == '\0') {
      fVar1 = _DAT_00803140 * _DAT_00803140;
    }
    else {
      fVar1 = _DAT_00803144 * _DAT_00803144;
    }
    FSOUND_ListenerPos_ToWowAxes();
    if ((*param_2 - 0.0) * (*param_2 - 0.0) +
        (param_2[1] - 0.0) * (param_2[1] - 0.0) + (param_2[2] - 0.0) * (param_2[2] - 0.0) <= fVar1)
    {
      iVar2 = FootstepSnd_ByTerrainType(param_4);
      if (iVar2 != 0) {
        SoundDef_Open1000IfInRadius_2(param_2,0xffffffff,0x3f800000);
      }
    }
  }
  return;
}

