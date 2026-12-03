
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Unit_C_PlayFidgetSound(int *param_1)

{
  int iVar1;
  undefined1 local_10 [8];
  float local_8;
  
  Unit_C_ActiveSoundRow();
  iVar1 = UnitSound_FootstepId();
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x14))(local_10);
    local_8 = local_8 + _DAT_00801628;
    SoundDef_Open1000IfInRadius_2_2(0xffffffff,0x3f800000);
  }
  return;
}

