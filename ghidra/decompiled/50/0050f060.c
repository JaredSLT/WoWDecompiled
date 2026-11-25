
void __fastcall CameraClip_TickCinematic(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  undefined4 *puVar4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if ((*(byte *)(param_1 + 0x90) & 4) == 0) {
    iVar1 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = M2_OrFlag4_LinkScene_StoreBasisOrRelease();
    if (iVar1 == 0) {
      return;
    }
  }
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  M2Model_LinkOrUnlinkAt44(1);
  iVar2 = iVar1 - *(int *)(param_1 + 0x4c);
  M2Cache_GetOrCreateScene(iVar2);
  M2Scene_TickEventsAndFlushCallbacks(iVar2);
  puVar4 = &local_2c;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  M2Cache_GetOrCreateScene(puVar4);
  M2Scene_DrawBuildBatches(puVar4);
  *(int *)(param_1 + 0x4c) = iVar1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  SoundFileRecord_CopyType3Vec3(&local_20);
  SoundFileRecord_CopyType3Vec3(&local_14);
  fVar3 = (float10)PropSlot_GetType6Float1c();
  local_8 = (float)fVar3;
  Vec3_StoreOriginAngleBasis(&local_20,&local_14,local_8);
  return;
}

