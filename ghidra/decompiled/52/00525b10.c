
void __fastcall LightState_AccumGrayAmbientWhiteDir(undefined4 param_1,int param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0x3ee66666;
  local_c = 0x3ee66666;
  local_8 = 0x3ee66666;
  LightState_AccumAmbient(&local_10);
  local_10 = 0xbf800000;
  local_c = 0;
  local_8 = 0xbf800000;
  local_1c = 0x3f800000;
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  LightState_AccumWeightedDir(&local_1c,&local_10);
  *(undefined4 *)(param_2 + 0x1b0) = 1;
  return;
}

