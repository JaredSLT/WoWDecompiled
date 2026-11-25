
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CameraClip_OnMouseLook(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  float local_14;
  float local_8;
  
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x40;
  fVar1 = *(float *)(DAT_00be0f78 + 0x24);
  fVar2 = *(float *)(DAT_00be1094 + 0x24);
  fVar3 = *(float *)(DAT_00be0f30 + 0x24);
  fVar4 = *(float *)(DAT_00be0cec + 0x24);
  HTEXTBLOCK_StoreDividedXY(param_2,param_3);
  local_8 = -1.0;
  fVar2 = param_2 * _DAT_00808ac4 * fVar2 * _DAT_007ffaac;
  fVar1 = param_3 * _DAT_00808ac0 * fVar1 * _DAT_007ffaac;
  if (*(int *)(DAT_00be1040 + 0x28) == 0) {
    local_8 = 1.0;
  }
  local_14 = -1.0;
  if (*(int *)(DAT_00be1084 + 0x28) == 0) {
    local_14 = 1.0;
  }
  uVar7 = TheTypedLookup(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),0xba7);
  iVar8 = CameraClip_PivotCollisionHold(uVar7);
  bVar5 = false;
  if (((*(uint *)(param_1 + 0x90) & 0x8000000) == 0) &&
     (_DAT_00801360 <= ABS(*(float *)(param_1 + 0x104)))) {
    bVar5 = true;
  }
  if (((iVar8 != 0) && (fVar4 < ABS(fVar1))) && (ABS(fVar2) < fVar3)) {
    bVar5 = true;
  }
  bVar6 = !bVar5;
  if (bVar5) {
    fVar3 = local_8 * fVar1 + *(float *)(param_1 + 0x104);
    *(float *)(param_1 + 0x104) = fVar3;
    bVar6 = DAT_007ffd74 <= *(float *)(param_1 + 0xf4) || bVar6;
    fVar4 = DAT_008089dc - *(float *)(param_1 + 0xf4);
    if ((*(float *)(param_1 + 0xf4) < DAT_007ffd74) && (fVar3 < fVar4)) {
      *(float *)(param_1 + 0x104) = fVar4;
    }
    if (*(float *)(param_1 + 0x104) <= DAT_007ffd74) goto LAB_00510096;
  }
  else {
LAB_00510096:
    if (!bVar6) {
      *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(param_1 + 0x104);
      *(undefined4 *)(param_1 + 0x1f0) = 0;
      *(undefined4 *)(param_1 + 500) = 0;
      *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xf7ffffff;
      goto LAB_005100ef;
    }
  }
  uVar7 = thunk_ServerLink_TruncTickOrTsc();
  CameraClip_SmoothPitchOffset(0,0,0x3f800000,uVar7);
  CameraClip_AddMouseLookYaw(local_8 * fVar1);
LAB_005100ef:
  CameraClip_AddYaw(-(local_14 * fVar2));
  CameraClip_ClampPitchWrapYaw();
  return;
}

