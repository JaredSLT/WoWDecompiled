
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CinematicCamera_PlayAndSend0xFB(void)

{
  int iVar1;
  float *pfVar2;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44 [6];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  iVar1 = WorldFrame_GetCamera();
  if (DAT_00b4e270 == 0) {
    return 0;
  }
  local_24 = *(undefined4 *)(DAT_00b4e270 + 0x14);
  local_28 = *(undefined4 *)(DAT_00b4e270 + 0x10);
  local_20 = *(float *)(iVar1 + 8);
  local_2c = *(undefined4 *)(DAT_00b4e270 + 0xc);
  local_1c = *(float *)(iVar1 + 0xc);
  local_18 = *(float *)(iVar1 + 0x10);
  local_8 = *(undefined4 *)(DAT_00b4e270 + 0x18);
  iVar1 = CameraClip_CreateModel48_Identity54(*(undefined4 *)(DAT_00b4e270 + 4),&local_2c,local_8,OverlayB71770_AllocTexRegIfArg2Zero,0,0);
  if (iVar1 == 0) {
    return 0;
  }
  pfVar2 = &local_14;
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  M2Model_GetElementField80(0);
  SoundFileRecord_CopyType3Vec3(pfVar2);
  if (_DAT_00804554 * _DAT_00804554 <
      (local_20 - local_14) * (local_20 - local_14) +
      (local_1c - local_10) * (local_1c - local_10) + (local_18 - local_c) * (local_18 - local_c)) {
    CMapLight_CopyAabbGlobalsThen94920();
  }
  thunk_ObjectMgr_WalkChainAcUntilVisitor0();
  thunk_Gx_UnionRectsDrawOrWriteScrnShot();
  AsyncFileReadWaitAll_ProgressDrain();
  M2Cache_StampTickAndCommand();
  local_4c = 0;
  local_48 = 0;
  local_44[0] = 0;
  local_44[1] = 0;
  local_44[2] = 0xffffffff;
  PacketBuilder_FlushIfFieldSet();
  CDataStore_AppendU32(0xfb);
  local_44[2] = 0;
  TheSendFanIn();
  _DAT_00b4e274 = SoundDef_Open82000_ZeroAndNeg1();
  ScreenFade_StoreEndPhase(DAT_00804550);
  if (local_44[0] != -1) {
    (*(code *)PTR_FUN_00803614)(&local_4c,&local_48,local_44);
  }
  if (local_44[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_4c,&local_48,local_44);
  }
  return 1;
}

