
undefined4 __fastcall M2_OrFlag4_LinkScene_StoreBasisOrRelease(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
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
  
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 4;
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  uVar4 = 0;
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  M2Cache_GetOrCreateScene(0);
  M2Cache_SetFieldAndExpireIdle(uVar4);
  CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,0,1);
  M2Model_LinkOrUnlinkAt44(1);
  puVar5 = &local_2c;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  M2Cache_GetOrCreateScene(puVar5);
  M2Scene_DrawBuildBatches(puVar5);
  iVar2 = M2Model_GetElementField80(0);
  if (iVar2 == 0) {
    M2Model_Release();
    *(undefined4 *)(param_1 + 0x48) = 0;
    return 0;
  }
  uVar1 = Fastcall_AddRefOrNull();
  *(undefined4 *)(param_1 + 0x50) = uVar1;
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
  return 1;
}

