
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall WorldFrame_StepAabbLightWeather(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  Push_c62510_IntoRing_c631c8(param_1,param_2);
  DAT_00c7b2e4 = DAT_00c63274;
  DAT_00c7b2e8 = DAT_00c63278;
  DAT_00c7b2ec = DAT_00c6327c;
  DAT_00c7b2f0 = DAT_00c63280;
  Vec3_WritePaddedAabbsAndClamp1024();
  iVar4 = DAT_00c63280;
  if (DAT_00c7b2f0 < DAT_00c63280) {
    iVar4 = DAT_00c7b2f0;
  }
  iVar7 = DAT_00c7b2ec;
  if (DAT_00c6327c <= DAT_00c7b2ec) {
    iVar7 = DAT_00c6327c;
  }
  iVar8 = DAT_00c7b2e8;
  if (DAT_00c7b2e8 <= DAT_00c63278) {
    iVar8 = DAT_00c63278;
  }
  iVar3 = DAT_00c7b2e4;
  if (DAT_00c7b2e4 <= DAT_00c63274) {
    iVar3 = DAT_00c63274;
  }
  if ((iVar3 < iVar7) && (iVar8 < iVar4)) {
    DAT_00c6325c = 0;
  }
  else {
    DAT_00c6325c = 1;
  }
  DAT_00c7b2c8 = DAT_00c7b2c8 + 1;
  pfVar5 = (float *)&DAT_00c5a484;
  uVar6 = 0;
  do {
    fVar1 = DAT_00c62510 * *(float *)((int)&DAT_00867918 + uVar6) + pfVar5[-1];
    pfVar5[-1] = fVar1;
    fVar2 = DAT_00c62510 * *(float *)((int)&DAT_0086791c + uVar6) + *pfVar5;
    *pfVar5 = fVar2;
    if (_DAT_00808de4 <= fVar1) {
      pfVar5[-1] = 0.0;
    }
    if (_DAT_00808de4 <= fVar2) {
      *pfVar5 = 0.0;
    }
    uVar6 = uVar6 + 8;
    pfVar5 = pfVar5 + 4;
  } while (uVar6 < 0x40);
  MapView_StoreEyeTargetFrustum_c7cf20();
  WorldLight_RefreshFogAndAmbient();
  DAT_00c62954 = 0;
  CMap_RefreshTilesDoodadsWmos();
  iVar4 = WorldFrame_FillDayNight_Ptr();
  if (*(float *)(iVar4 + 0x7c) == DAT_007ffd74) {
    _DAT_00c62964 = *(undefined4 *)(iVar4 + 0x78);
  }
  else if (*(float *)(iVar4 + 0x88) <= *(float *)(iVar4 + 0x78)) {
    _DAT_00c62964 = *(undefined4 *)(iVar4 + 0x78);
  }
  else {
    _DAT_00c62964 = *(undefined4 *)(iVar4 + 0x88);
  }
  if (((DAT_00c7b2a4 & 0x2000000) != 0) && (DAT_00c7f288 != 0xf)) {
    Shake_SnapAnchorFA04AndWrapQuads();
  }
  MapWeather_DriveFrame();
  return;
}

