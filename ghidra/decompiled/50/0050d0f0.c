
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Camera_SyncTargetOrClearShakes(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  float *pfVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  float10 fVar11;
  undefined8 uVar12;
  undefined1 local_14 [12];
  float local_8;
  
  piVar2 = param_2;
  if ((*(byte *)(param_1 + 0x90) & 0x10) != 0) {
    thunk_WorldFrame_ApplyCameraFade(0xff);
  }
  if ((param_2 == (int *)0x0) ||
     ((*(int *)param_2[2] == *(int *)(param_1 + 0x88) &&
      (((int *)param_2[2])[1] == *(int *)(param_1 + 0x8c))))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((param_2 == (int *)0x0) ||
     (((pfVar6 = (float *)(**(code **)(*param_2 + 0x14))(local_14),
       *pfVar6 == *(float *)(param_1 + 0x174) && (pfVar6[1] == *(float *)(param_1 + 0x178))) &&
      (pfVar6[2] == *(float *)(param_1 + 0x17c))))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  uVar7 = *(uint *)(param_1 + 0x90) & 0x10;
  if ((uVar7 == 0) || (param_2 = (int *)0x0, bVar3)) {
    param_2 = (int *)0x1;
  }
  if (((uVar7 == 0) || (bVar3)) || (bVar4)) {
    uVar8 = thunk_ServerLink_TruncTickOrTsc();
    CameraClip_StoreTerrainTiltAtA0(piVar2,uVar8);
    CameraClip_StorePitchFromRowOrClear(piVar2,uVar8,param_2);
  }
  local_8 = 0.0;
  if ((piVar2 != (int *)0x0) && ((*(uint *)(piVar2[2] + 8) >> 4 & 1) != 0)) {
    bVar5 = *(byte *)(piVar2[0x39a] + 0x1d);
    if (99 < bVar5) {
      bVar5 = 100;
    }
    local_8 = (float)bVar5 * _DAT_008029d0;
  }
  Camera_ScaleYawOrWrapAngle(local_8,param_2);
  *(undefined4 *)(param_1 + 0x180) = 0;
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    while ((piVar2 = *(int **)(param_1 + 0x260), ((uint)piVar2 & 1) == 0 && (piVar2 != (int *)0x0)))
    {
      CameraClip_UnlinkShake();
      if (*piVar2 != 0) {
        piVar10 = (int *)CameraClip_ShakePrevLink(0xffffffff);
        *piVar10 = *piVar2;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
      }
      SMem3_FreeLockedAlways1(piVar2,s___AUCameraShake___00850010,0xfffffffe,0);
    }
    return;
  }
  puVar1 = (undefined4 *)piVar2[2];
  *(undefined4 *)(param_1 + 0x88) = *puVar1;
  *(undefined4 *)(param_1 + 0x8c) = puVar1[1];
  if ((*(uint *)(piVar2[2] + 8) >> 3 & 1) == 0) {
    fVar11 = (float10)(**(code **)(*piVar2 + 0x18))();
    *(float *)(param_1 + 0x184) = (float)fVar11;
  }
  else {
    *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(piVar2[0x46] + 0x1c);
    uVar12 = (**(code **)(*piVar2 + 0x24))();
    CameraClip_SetAttachGuid(uVar12);
  }
  if (((piVar2[0x37] != 0) || (piVar2[0x36] != 0)) && (iVar9 = CM2Model_RequireLoadedChildren(0,0), iVar9 != 0)) {
    CameraClip_ApplyAttachScale(piVar2);
    return;
  }
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffffb;
  return;
}

