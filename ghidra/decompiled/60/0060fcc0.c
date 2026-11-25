
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Unit_C_ChaseOrFaceAttack(int *param_1,int *param_2)

{
  char cVar1;
  float *pfVar2;
  float10 fVar3;
  undefined1 local_30 [12];
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  local_14 = *(float *)(param_2[0x44] + 0x1f0) + *(float *)(param_1[0x44] + 0x1f0) + _DAT_0080b058;
  if (local_14 < _DAT_0080a1e8) {
    local_14 = 5.0;
  }
  (**(code **)(*param_2 + 0x14))(&local_24);
  pfVar2 = (float *)(**(code **)(*param_1 + 0x14))(local_30);
  if (local_14 * local_14 <=
      (*pfVar2 - local_24) * (*pfVar2 - local_24) +
      (pfVar2[1] - local_20) * (pfVar2[1] - local_20) +
      (pfVar2[2] - local_1c) * (pfVar2[2] - local_1c)) {
    if ((DAT_00c4d940 & 1) == 0) {
      DAT_00c4d940 = DAT_00c4d940 | 1;
      _DAT_00c4d860 = 0;
      DAT_00c4d864 = 0;
      DAT_00c4d868 = (float *)0x0;
      _DAT_00c4d86c = 0;
      CameraClip_ZeroSharedVec4();
      _DAT_00c4d86c = 0x100;
      _DAT_00c4d87c = 0x100;
      Crt_AtexitMapOnexitResult(CFacet_FreeStaticBuffers);
    }
    CFacet_SetSlotCount(0);
    QwordPairBuf_ReallocTagK(0);
    cVar1 = CollideQuery_ResetOrCopyBit4000Hits(0x100111,0);
    if ((cVar1 != '\0') && (DAT_00c4d864 != 0)) {
      local_1c = -((local_24 * *DAT_00c4d868 + local_20 * DAT_00c4d868[1] + DAT_00c4d868[3]) /
                  DAT_00c4d868[2]);
    }
    cVar1 = Unit_LocalInteractWorldReady();
    if (cVar1 != '\0') {
      local_18 = *(undefined4 *)param_1[2];
      local_14 = (float)((undefined4 *)param_1[2])[1];
      Unit_C_StartInteractIfInRange(10,&local_18,&local_24,0);
    }
    return;
  }
  (**(code **)(*param_1 + 0x14))(local_30);
  fVar3 = (float10)Facing_Atan2FromPoints();
  Unit_C_BeginMode2Face((float)fVar3);
  return;
}

