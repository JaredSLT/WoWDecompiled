
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall M2SceneNode_UpdateEmittersAndChildren(int param_1)

{
  int *piVar1;
  short *psVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uVar11;
  float local_7c [4];
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  float local_28;
  float local_24;
  int *piStack_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar6 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
    iVar7 = *(int *)(param_1 + 0x1cc);
    if ((iVar7 == 0) || ((*(byte *)(iVar7 + 4) & 1) != 0)) {
      *(int *)(param_1 + 0x3b8) = param_1 + 0x204;
    }
    else {
      *(undefined4 *)(param_1 + 0x3b8) = *(undefined4 *)(iVar7 + 0x3b8);
    }
    if (*(int *)(param_1 + 0x3b8) == 0) {
      *(int *)(param_1 + 0x3b8) = param_1 + 0x204;
    }
    local_14 = 0;
    local_18 = iVar6;
    if (*(int *)(iVar6 + 0x11c) != 0) {
      local_c = 0;
      local_8 = 0;
      do {
        psVar2 = (short *)(*(int *)(iVar6 + 0x120) + local_8);
        iVar7 = *(int *)(param_1 + 0x200) + local_c;
        if ((*(int *)(iVar7 + 0x100) == 0) || (*(char *)(iVar7 + 0xec) == '\0')) {
          local_10 = 0;
        }
        else {
          local_10 = 1;
          if (*psVar2 == 1) {
            iVar5 = *(int *)(param_1 + 0x2c) + 0xdc;
            TransformOfAPoint((uint)(ushort)psVar2[1] * 0x40 + *(int *)(param_1 + 0x94));
            uVar3 = TransformOfAPoint(iVar5);
            LightRec_SetPosAndRelink(uVar3);
          }
          else {
            pfVar9 = (float *)((uint)(ushort)psVar2[1] * 0x40 + 0x20 + *(int *)(param_1 + 0x94));
            local_28 = -*pfVar9;
            local_24 = -pfVar9[1];
            iVar5 = *(int *)(param_1 + 0x2c);
            piStack_20 = (int *)-pfVar9[2];
            local_30 = local_24 * *(float *)(iVar5 + 0xf4) +
                       (float)piStack_20 * *(float *)(iVar5 + 0x104) +
                       local_28 * *(float *)(iVar5 + 0xe4);
            local_34 = local_24 * *(float *)(iVar5 + 0xf0) +
                       (float)piStack_20 * *(float *)(iVar5 + 0x100) +
                       local_28 * *(float *)(iVar5 + 0xe0);
            local_38 = local_28 * *(float *)(iVar5 + 0xdc) +
                       local_24 * *(float *)(iVar5 + 0xec) +
                       (float)piStack_20 * *(float *)(iVar5 + 0xfc);
            CharacterModelBase_CopyNormalizeVec3(&local_38);
          }
        }
        LightRec_SetEnabledAndLink(local_10);
        *(undefined4 *)(iVar7 + 0x108) = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x10);
        local_14 = local_14 + 1;
        local_8 = local_8 + 0xd4;
        local_c = local_c + 0x170;
      } while (local_14 < *(uint *)(iVar6 + 0x11c));
    }
    local_10 = 0;
    if (*(int *)(iVar6 + 0x124) != 0) {
      local_8 = 0;
      local_c = 0;
      do {
        iVar5 = *(int *)(local_18 + 0x128) + local_c;
        local_38 = *(float *)(*(int *)(local_18 + 0x128) + 0x2c + local_c) +
                   *(float *)(*(int *)(param_1 + 0x3c4) + 0xc + local_8);
        iVar7 = *(int *)(param_1 + 0x3c4) + local_8;
        uVar11 = 0;
        iVar6 = *(int *)(param_1 + 0x2c) + 0xdc;
        local_34 = *(float *)(iVar5 + 0x30) + *(float *)(iVar7 + 0x10);
        local_30 = *(float *)(iVar5 + 0x34) + *(float *)(iVar7 + 0x14);
        TransformOfAPoint(param_1 + 0xfc);
        uVar3 = TransformOfAPoint(iVar6);
        SoundFileRecord_MaskVec3OrError57(uVar3,uVar11);
        local_28 = *(float *)(iVar7 + 0x3c) + *(float *)(iVar5 + 0x54);
        uVar11 = 0;
        iVar6 = *(int *)(param_1 + 0x2c) + 0xdc;
        local_24 = *(float *)(iVar7 + 0x40) + *(float *)(iVar5 + 0x58);
        piStack_20 = (int *)(*(float *)(iVar7 + 0x44) + *(float *)(iVar5 + 0x5c));
        TransformOfAPoint(param_1 + 0xfc);
        uVar3 = TransformOfAPoint(iVar6);
        SoundFileRecord_MaskVec3OrError57(uVar3,uVar11);
        SoundFileRecord_ResetType6Triple(*(undefined4 *)(iVar7 + 0x6c));
        local_10 = local_10 + 1;
        local_c = local_c + 0x7c;
        local_8 = local_8 + 0x84;
      } while (local_10 < *(uint *)(local_18 + 0x124));
    }
    local_24 = *(float *)(param_1 + 0x88);
    piStack_20 = (int *)0x0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    local_3c = (float)(uint)local_24 * _DAT_00801360;
    local_c = 0;
    if (*(int *)(local_18 + 0x134) != 0) {
      local_10 = 0;
      local_14 = 0;
      do {
        uVar8 = *(int *)(param_1 + 0x3c8) + local_10;
        local_8 = *(uint *)(*(int *)(param_1 + 0x3cc) + local_c * 4);
        iVar6 = *(int *)(local_18 + 0x138) + local_14;
        local_2c = iVar6;
        local_1c = uVar8;
        if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar6 + 0x30)) {
          PackFourTruncatedBytes_At300(*(undefined4 *)(uVar8 + 0xc),*(undefined4 *)(uVar8 + 0x10),
                       *(undefined4 *)(uVar8 + 0x14));
        }
        StoreTruncatedByte_At12f(*(float *)(uVar8 + 0x3c) * *(float *)(param_1 + 0x19c));
        if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar6 + 0x68)) {
          SetDword_15c(*(undefined4 *)(uVar8 + 0x5c));
        }
        if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar6 + 0x84)) {
          SetDword_160(*(undefined4 *)(uVar8 + 0x7c));
        }
        if (*(uint *)(param_1 + 0x8c) < *(uint *)(iVar6 + 0xb0)) {
          M2Ribbon_SetTileIfChanged(*(undefined2 *)(uVar8 + 0x9c));
        }
        iVar6 = local_2c;
        pfVar9 = (float *)((uint)*(ushort *)(local_2c + 4) * 0x40 + *(int *)(param_1 + 0x94));
        pfVar10 = local_7c;
        for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar10 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          pfVar10 = pfVar10 + 1;
        }
        local_4c = local_5c * *(float *)(iVar6 + 0x10) +
                   local_7c[0] * *(float *)(iVar6 + 8) + local_6c * *(float *)(iVar6 + 0xc) +
                   local_4c;
        local_48 = local_68 * *(float *)(iVar6 + 0xc) +
                   local_58 * *(float *)(iVar6 + 0x10) + local_7c[1] * *(float *)(iVar6 + 8) +
                   local_48;
        local_44 = local_64 * *(float *)(iVar6 + 0xc) +
                   local_54 * *(float *)(iVar6 + 0x10) + local_7c[2] * *(float *)(iVar6 + 8) +
                   local_44;
        thunk_D3DXPSGP_TailCallSlot3(local_7c,local_7c,*(int *)(param_1 + 0x2c) + 0xdc);
        local_38 = 0.0;
        local_34 = 0.0;
        local_30 = 0.0;
        Pose_ApplyDeltaIfBit2StorePrev(local_7c,&local_38,*(undefined4 *)(param_1 + 0x17c));
        Trail28_AgeWrapAndLerpStep(local_3c,*(char *)(local_1c + 0xbc) == '\0');
        if (*(uint *)(param_1 + 0x8c) < *(uint *)(local_2c + 0xcc)) {
          M2Model_SetFlag148Bit2(*(char *)(local_1c + 0xbc) != '\0');
        }
        local_10 = local_10 + 0xd0;
        local_c = local_c + 1;
        local_14 = local_14 + 0xdc;
      } while (local_c < *(uint *)(local_18 + 0x134));
    }
    local_10 = 0;
    if (*(int *)(local_18 + 0x13c) != 0) {
      local_c = 0;
      local_14 = 0;
      do {
        local_8 = *(int *)(local_18 + 0x140) + local_14;
        iVar6 = *(int *)(param_1 + 0x3d0) + local_c;
        piVar1 = *(int **)(*(int *)(param_1 + 0x3d4) + local_10 * 4);
        piStack_20 = piVar1;
        if ((char)((uint)*(undefined4 *)(local_8 + 4) >> 8) < '\0') {
          if ((*(char *)(iVar6 + 0x14c) == '\0') || (*(float *)(iVar6 + 0xcc) <= DAT_007ffd74)) {
            local_1c = 0;
          }
          else {
            local_1c = 1;
          }
          if (((*(int *)(param_1 + 0x50) != 0) && (local_1c != 0)) && (*(int *)(iVar6 + 0x168) == 0)
             ) {
            OrFlag20_At1ac();
          }
          *(uint *)(iVar6 + 0x168) = local_1c;
        }
        else {
          M2Model_SetFlag1acBit0(*(undefined4 *)(iVar6 + 0x160),1);
        }
        if (*(int *)(iVar6 + 0x160) == 0) {
          local_2c = 0;
        }
        else {
          local_2c = *(int *)(iVar6 + 0xcc);
        }
        (**(code **)(*piVar1 + 0x28))(local_2c);
        if ((*(char *)(iVar6 + 0x14c) != '\0') || (*(int *)(param_1 + 0x8c) == 0)) {
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(local_8 + 0x40)) {
            M2Model_SetDword17c(*(undefined4 *)(iVar6 + 0xc));
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(local_8 + 0x5c)) {
            M2Model_SetDword184(*(undefined4 *)(iVar6 + 0x2c));
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(local_8 + 0x78)) {
            (**(code **)(*piVar1 + 0x20))(*(undefined4 *)(iVar6 + 0x4c));
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(local_8 + 0x94)) {
            (**(code **)(*piVar1 + 0x24))(*(undefined4 *)(iVar6 + 0x6c));
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(local_8 + 0xb0)) {
            M2Model_SetDword180(*(undefined4 *)(iVar6 + 0x8c));
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(local_8 + 0xcc)) {
            M2Model_SetFloatAcDirty(*(undefined4 *)(iVar6 + 0xac));
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(local_8 + 0x104)) {
            (**(code **)(*piVar1 + 0x18))(*(undefined4 *)(iVar6 + 0xec));
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(local_8 + 0x120)) {
            (**(code **)(*piVar1 + 0x1c))(*(undefined4 *)(iVar6 + 0x10c));
          }
          if (*(uint *)(param_1 + 0x8c) < *(uint *)(local_8 + 0x13c)) {
            M2Model_SetFloat188OrZero(*(undefined4 *)(iVar6 + 300));
          }
          piVar1[0x6a] = *(int *)(param_1 + 0x19c);
        }
        uVar8 = local_8;
        if (*(int *)(iVar6 + 0x164) != 0) {
          pfVar9 = (float *)((uint)*(ushort *)(local_8 + 0x14) * 0x40 + *(int *)(param_1 + 0x94));
          pfVar10 = local_7c;
          for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *pfVar10 = *pfVar9;
            pfVar9 = pfVar9 + 1;
            pfVar10 = pfVar10 + 1;
          }
          local_4c = local_6c * *(float *)(uVar8 + 0xc) +
                     local_5c * *(float *)(uVar8 + 0x10) + local_7c[0] * *(float *)(uVar8 + 8) +
                     local_4c;
          local_48 = local_68 * *(float *)(uVar8 + 0xc) +
                     local_58 * *(float *)(uVar8 + 0x10) + local_7c[1] * *(float *)(uVar8 + 8) +
                     local_48;
          local_44 = local_64 * *(float *)(uVar8 + 0xc) +
                     local_54 * *(float *)(uVar8 + 0x10) + local_7c[2] * *(float *)(uVar8 + 8) +
                     local_44;
          thunk_D3DXPSGP_TailCallSlot3(local_7c,local_7c,*(int *)(param_1 + 0x2c) + 0xdc);
          local_38 = 0.0;
          local_34 = 0.0;
          local_30 = 1.0;
          Mat4_ApplyAxisAngleProduct(_DAT_0081203c * _DAT_007ffa24,&local_38,1);
          CParticleEmitter2_ApplyXformStepDt(local_3c,local_7c,*(int *)(param_1 + 0x2c) + 0x10c,
                       *(undefined4 *)(param_1 + 0x17c));
          local_8 = ParticleNode_SumSlot100IfType1();
          uVar8 = 0;
          if (local_8 != 0) {
            do {
              local_1c = uVar8;
              iVar6 = ParticleNode_FindType1Record3c(&local_1c);
              M2Model_AnimKernel(*(int *)(param_1 + 0x2c) + 0x9c,param_1 + 0x1a0,param_1 + 0x1ac,
                           *(undefined4 *)(param_1 + 0x19c));
              M2SceneNode_UpdateEmittersAndChildren();
              *(undefined4 *)(iVar6 + 0x3b8) = *(undefined4 *)(param_1 + 0x3b8);
              uVar8 = uVar8 + 1;
            } while (uVar8 < local_8);
          }
        }
        local_10 = local_10 + 1;
        local_14 = local_14 + 0x1f8;
        local_c = local_c + 0x16c;
      } while (local_10 < *(uint *)(local_18 + 0x13c));
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      piVar4 = (int *)(*(int *)(param_1 + 0x2c) + 0x24);
      *(int **)(param_1 + 0x54) = piVar4;
      piVar1 = (int *)(param_1 + 0x58);
      *piVar1 = *piVar4;
      *piVar4 = param_1;
      if (*piVar1 != 0) {
        *(int **)(*piVar1 + 0x54) = piVar1;
      }
    }
    if (*(int *)(param_1 + 0x3d8) != 0) {
      piVar4 = (int *)(*(int *)(param_1 + 0x2c) + 0x28);
      *(int **)(param_1 + 0x3dc) = piVar4;
      piVar1 = (int *)(param_1 + 0x3e0);
      *piVar1 = *piVar4;
      *piVar4 = param_1;
      if (*piVar1 != 0) {
        *(int **)(*piVar1 + 0x3dc) = piVar1;
      }
    }
    if (*(int *)(param_1 + 0x1c8) != 0) {
      for (iVar6 = *(int *)(param_1 + 0x1dc); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x1e4)) {
        if ((*(int *)(iVar6 + 0x1d4) != 0xffff) &&
           (*(char *)(*(int *)(iVar6 + 0x1d4) * 0x20 + 0xc + *(int *)(param_1 + 0x1c8)) != '\0')) {
          M2SceneNode_UpdateEmittersAndChildren();
        }
      }
    }
    *(undefined4 *)(param_1 + 0x8c) = 1;
  }
  return;
}

