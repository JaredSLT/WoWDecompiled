
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Player_C_StepFacing(int *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined4 uVar12;
  float local_8;
  
  iVar6 = thunk_ServerLink_TruncTickOrTsc();
  if (-1 < iVar6 - param_1[0x306]) {
    Unit_C_SetLiquidBits20Or40AtC58(iVar6);
  }
  Unit_C_UpdateNameplate(param_2);
  if ((DAT_00b4e2d8 == *(int *)param_1[2]) && (DAT_00b4e2dc == ((int *)param_1[2])[1])) {
    uVar12 = 0x90;
    uVar10 = TheActivePlayerGetter(0x90);
    iVar7 = TheTypedLookup(uVar10,uVar12);
    if ((iVar7 == 0) ||
       ((cVar4 = Guid_ReadQwordNonZero(), cVar4 == '\0' || (cVar4 = Unit_C_FalseIfBlockedOrFriendly(param_1), cVar4 == '\0'))))
    goto LAB_00607fd8;
    param_1[0x316] = param_1[0x316] | 0x10;
    if (-1 < (iVar6 - DAT_00c4daa0) + -500) {
      DAT_00c4daa4 = (uint)(DAT_00c4daa4 == 0);
      DAT_00c4daa0 = iVar6;
    }
    bVar5 = TheTruncateItCalls();
    DAT_00c4d8c8 = (uint)bVar5 << 8 | DAT_00c4d8c8 & 0xffff00ff;
LAB_00607feb:
    Unit_OrField18_Bit2();
  }
  else {
LAB_00607fd8:
    if ((param_1[0x316] & 0x10U) != 0) {
      param_1[0x316] = param_1[0x316] & 0xffffffef;
      goto LAB_00607feb;
    }
  }
  Unit_C_ApplyVisualColor(iVar6);
  Unit_C_FinishKitAnimDelay(iVar6);
  Object_C_TickModelBlends(param_2);
  cVar4 = Unit_IsLocalPlayerNotStateC();
  if (cVar4 != '\0') {
    Unit_C_PulseMoveDestTrace();
  }
  Unit_C_PlayDueEmote();
  Unit_C_LiquidSplashTick(0);
  iVar6 = param_1[0x2d];
  while (iVar6 != 0) {
    iVar6 = *(int *)(iVar6 + 0x8c);
    CEffect_UpdateTick();
  }
  iVar6 = WorldFrame_GetCamera();
  if ((*(int *)param_1[2] != *(int *)(iVar6 + 0x88)) ||
     (((int *)param_1[2])[1] != *(int *)(iVar6 + 0x8c))) {
    Unit_C_SmoothFacing();
  }
  if ((*(int *)(param_1[0x44] + 0x40) < 1) ||
     (uVar8 = *(uint *)(param_1[0x46] + 0x40), (uVar8 & 0x200000) != 0)) {
    param_1[0x325] = param_1[0x326];
  }
  else if ((uVar8 & 0xc) == 0) {
    if ((uVar8 & 0x2003) != 0) {
      param_1[0x325] = param_1[0x326];
    }
  }
  else {
    uVar8 = param_1[0x27a];
    fVar1 = _DAT_00808acc;
    if ((uVar8 & 3) != 0) {
      fVar1 = _DAT_0080c4e4;
    }
    if ((uVar8 >> 1 & 2) == (uVar8 & 2)) {
      fVar1 = -fVar1;
    }
    fVar9 = (float10)Unit_WrapFacingDelta(((float)param_1[0x326] - (float)param_1[0x325]) + fVar1);
    fVar9 = (float10)Unit_WrapFacingDelta((float)(fVar9 * (float10)_DAT_008029b0 +
                                         (float10)(float)param_1[0x325]));
    param_1[0x325] = (int)(float)fVar9;
  }
  fVar9 = (float10)Unit_WrapFacingDelta((float)param_1[0x326] - (float)param_1[0x325]);
  fVar1 = (float)fVar9;
  param_2 = 0.0;
  fVar2 = (float)ABS(fVar9);
  if (_DAT_0080c5c8 <= fVar2) {
    if (_DAT_00808acc < fVar2) {
      param_2 = (float)(((uint)fVar1 ^ (uint)(fVar2 - _DAT_00808acc)) & 0x7fffffff ^ (uint)fVar1);
    }
    if (((*(byte *)(param_1[0x46] + 0x40) & 0xc) == 0) && ((*(byte *)(param_1 + 0x356) & 1) == 0)) {
      iVar6 = thunk_ServerLink_TruncTickOrTsc();
      fVar3 = (float)(uint)(iVar6 - param_1[0x32c]) * _DAT_00801360 * (float)param_1[0x291] *
              _DAT_00807b10;
      if (fVar2 < fVar3) {
        fVar3 = fVar2;
      }
      param_2 = (float)(((uint)fVar1 ^ (uint)fVar3) & 0x7fffffff ^ (uint)fVar1) + param_2;
    }
    fVar9 = (float10)Unit_WrapFacingDelta(param_2 + (float)param_1[0x325]);
    param_1[0x325] = (int)(float)fVar9;
    fVar9 = (float10)Unit_WrapFacingDelta((float)((float10)(float)param_1[0x326] - fVar9));
    fVar9 = ABS(fVar9);
    if ((float10)_DAT_0080c5c8 <= fVar9) {
      if ((param_1[0x37] == 0) && ((char)param_1[0x356] < '\0')) {
        local_8 = (float)fVar9;
        cVar4 = Unit_IsLocalPlayerNotStateC();
        if (cVar4 == '\0') {
          local_8 = (float)fVar9 * _DAT_007ffa24;
        }
        if (_DAT_0080c4e4 < local_8) {
          local_8 = 0.7853982;
        }
        M2Model_SetBoneFlags(4,0x80,0x80);
        uVar12 = AxisAngleToA(((uint)fVar1 ^ (uint)local_8) & 0x7fffffff ^ (uint)fVar1,1);
        M2Model_SetBoneMatrix(4,uVar12);
        fVar9 = (float10)(float)fVar9 - (float10)local_8;
      }
      if ((param_1[0x356] & 0x100U) != 0) {
        if ((float10)_DAT_0080c4e4 <= fVar9) {
          fVar9 = (float10)_DAT_0080c4e4;
        }
        M2Model_SetBoneFlags(6,0x80,0x80);
        uVar12 = AxisAngleToA(((uint)fVar1 ^ (uint)(float)fVar9) & 0x7fffffff ^ (uint)fVar1,1);
        M2Model_SetBoneMatrix(6,uVar12);
      }
    }
    else {
      M2Model_SetBoneFlags(4,0,0x80);
      M2Model_SetBoneFlags(6,0,0x80);
    }
  }
  else {
    M2Model_SetBoneFlags(4,0,0x80);
    M2Model_SetBoneFlags(6,0,0x80);
  }
  param_1[0x356] = param_1[0x356] & 0xffffe7ff;
  if ((*(uint *)(param_1[0x46] + 0x40) & 0xf) != 0) {
    return;
  }
  if ((*(uint *)(param_1[0x46] + 0x40) & 0x2000) != 0) {
    return;
  }
  if ((param_1[0x27a] & 0x200000U) != 0) {
    return;
  }
  lVar11 = Unit_C_ActivePlayerQword1d28();
  if (lVar11 != 0) {
    return;
  }
  iVar6 = (**(code **)(*param_1 + 0xa4))();
  if (iVar6 != 0) {
    return;
  }
  if (param_2 <= _DAT_0080c5c8) {
    if (_DAT_0080c5c4 <= param_2) goto LAB_00608479;
    uVar8 = param_1[0x356] | 0x1000;
  }
  else {
    uVar8 = param_1[0x356] | 0x800;
  }
  param_1[0x356] = uVar8;
LAB_00608479:
  iVar6 = M2Model_GetBoneF8(0xffffffff);
  if (((*(uint *)(param_1[0x46] + 0x40) & 0x10) == 0) && ((param_1[0x356] & 0x800U) == 0)) {
    if (((*(uint *)(param_1[0x46] + 0x40) & 0x20) == 0) && ((param_1[0x356] & 0x1000U) == 0)) {
      if ((iVar6 != 0xb) && (iVar6 != 0xc)) {
        return;
      }
      iVar7 = 0;
    }
    else {
      iVar7 = 0xc;
    }
  }
  else {
    iVar7 = 0xb;
  }
  if ((iVar6 != iVar7) && (iVar6 = Unit_C_Return1IfNotCastOrRangedAnim(), iVar6 != 0)) {
    Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  }
  return;
}

