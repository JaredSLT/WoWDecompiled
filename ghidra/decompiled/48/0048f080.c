
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameUI_CompleteCinematic(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [3];
  undefined1 local_10 [12];
  
  iVar4 = WorldFrame_GetCamera();
  FrameScript_SignalEvent();
  piVar5 = (int *)TheTypedLookup(*(undefined4 *)(iVar4 + 0x88),*(undefined4 *)(iVar4 + 0x8c),0x116b)
  ;
  if (piVar5 != (int *)0x0) {
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x14))(local_10);
    fVar1 = *(float *)(iVar4 + 8) - *pfVar6;
    fVar3 = *(float *)(iVar4 + 0xc) - pfVar6[1];
    fVar2 = *(float *)(iVar4 + 0x10) - pfVar6[2];
    if (_DAT_00804558 * _DAT_00804558 < fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) {
      (**(code **)(*piVar5 + 0x14))(local_10);
      CMapLight_CopyAabbGlobalsThen94920();
    }
  }
  CameraClip_ReleaseModel48();
  thunk_ObjectMgr_WalkChainAcUntilVisitor0();
  thunk_Gx_UnionRectsDrawOrWriteScrnShot();
  AsyncFileReadWaitAll_ProgressDrain();
  FmodSound_StopFreelistIfNonzero();
  if (DAT_00b4e278 != 0) {
    SoundZone_SetB06cc8StopOrDelay3000();
  }
  local_24 = 0;
  local_20 = 0;
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0xffffffff;
  CDataStore_AppendU32(0xfc);
  local_1c[2] = 0;
  TheSendFanIn();
  DAT_00b4e310 = 0;
  Camera_ForwardModeToDevice();
  ScreenFade_StoreEndPhase(DAT_00804550);
  uVar8 = 0x90;
  uVar7 = TheActivePlayerGetter(0x90);
  iVar4 = TheTypedLookup(uVar7,uVar8);
  if ((iVar4 != 0) && ((*(uint *)(*(int *)(iVar4 + 0x110) + 0xa0) >> 0x14 & 1) == 0)) {
    ChatFrame_RejoinChannels();
  }
  if (local_1c[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_24,&local_20,local_1c,&PTR_FUN_007ff9e4);
  }
  return;
}

