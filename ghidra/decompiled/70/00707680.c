
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-draw.md: introduced as the function */

undefined4 __thiscall M2Scene_DrawBuildBatches(int param_1,float *param_2)

{
  byte *pbVar1;
  int *piVar2;
  float fVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  float fVar17;
  uint uVar18;
  int *piVar19;
  undefined4 *puVar20;
  uint *puVar21;
  byte *pbVar22;
  undefined4 *puVar23;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  if (*(int *)(param_1 + 0x148) != *(int *)(*(int *)(param_1 + 4) + 8)) {
    puVar11 = (undefined4 *)(param_1 + 0x14c);
    for (iVar14 = 0x708; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar11 = 0xffffffff;
      puVar11 = puVar11 + 1;
    }
    *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
  }
  pfVar8 = (float *)(param_1 + 0x9c);
  local_8 = param_1;
  thunk_CGxDevice_CopyMatrixAtIndex1ac0();
  *(float *)(param_1 + 0xcc) =
       *(float *)(param_1 + 0xcc) -
       (*pfVar8 * *param_2 +
       *(float *)(param_1 + 0xbc) * param_2[2] + *(float *)(param_1 + 0xac) * param_2[1]);
  *(float *)(param_1 + 0xd0) =
       *(float *)(param_1 + 0xd0) -
       (*(float *)(param_1 + 0xc0) * param_2[2] +
       *(float *)(param_1 + 0xa0) * *param_2 + *(float *)(param_1 + 0xb0) * param_2[1]);
  *(float *)(param_1 + 0xd4) =
       *(float *)(param_1 + 0xd4) -
       (*(float *)(param_1 + 0xc4) * param_2[2] +
       *(float *)(param_1 + 0xa4) * *param_2 + *(float *)(param_1 + 0xb4) * param_2[1]);
  thunk_D3DXPSGP_TailCallSlot19(param_1 + 0xdc,0,pfVar8);
  if ((*(byte *)(*(int *)(param_1 + 4) + 4) & 4) == 0) {
    for (iVar14 = *(int *)(param_1 + 0x20); iVar14 != 0; iVar14 = *(int *)(iVar14 + 0x48)) {
      if (*(int *)(iVar14 + 0x1cc) == 0) {
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_58 = 0x3f800000;
        local_54 = 0x3f800000;
        local_50 = 0x3f800000;
        M2Model_AnimKernel(pfVar8,&local_58,&local_4c,0x3f800000);
      }
    }
  }
  else {
    StoreFields1024_SetEvent(M2Chain_Call14260_WhiteIf1ccZero,param_1);
    for (iVar14 = *(int *)(param_1 + 0x20); iVar14 != 0;
        iVar14 = *(int *)(*(int *)(iVar14 + 0x48) + 0x48)) {
      if (*(int *)(iVar14 + 0x1cc) == 0) {
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        local_4c = 0x3f800000;
        local_48 = 0x3f800000;
        local_44 = 0x3f800000;
        M2Model_AnimKernel(pfVar8,&local_4c,&local_58,0x3f800000);
      }
      if (*(int *)(iVar14 + 0x48) == 0) break;
    }
    SSync_WaitOneInfinite();
  }
  for (iVar14 = *(int *)(param_1 + 0x20); iVar14 != 0; iVar14 = *(int *)(iVar14 + 0x48)) {
    M2SceneNode_UpdateEmittersAndChildren();
  }
  iVar14 = *(int *)(param_1 + 0x20);
  while (iVar14 != 0) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar14 + 0x48);
    *(undefined4 *)(iVar14 + 0x44) = 0;
    *(undefined4 *)(iVar14 + 0x48) = 0;
    M2SceneNode_UpdateLightAndBakeAttach();
    iVar14 = *(int *)(param_1 + 0x20);
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  puVar11 = (undefined4 *)(param_1 + 0x50);
  iVar14 = 3;
  do {
    *puVar11 = 0;
    puVar11 = puVar11 + 4;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar14 = *(int *)(param_1 + 0x24);
  param_2 = (float *)0x0;
  local_18 = iVar14;
  if (iVar14 != 0) {
    do {
      *(undefined4 *)(local_8 + 0x24) = *(undefined4 *)(iVar14 + 0x58);
      *(undefined4 *)(iVar14 + 0x54) = 0;
      *(undefined4 *)(iVar14 + 0x58) = 0;
      *(undefined4 *)(iVar14 + 0x50) = 0;
      local_18 = iVar14;
      iVar7 = CM2Model_RequireTexturesAndChildren(0,0);
      if (iVar7 != 0) {
        fVar17 = *(float *)(*(int *)(iVar14 + 0x30) + 0x130);
        iVar7 = *(int *)(iVar14 + 0x3b8);
        local_10 = fVar17;
        if (*(int *)(iVar7 + 0x19c) == 0) {
          local_28 = 1;
LAB_00707a17:
          local_24 = 0;
        }
        else {
          fVar3 = *(float *)(iVar14 + 0xfc);
          local_38 = *(float *)(iVar14 + 0x104) * *(float *)(iVar14 + 0x104) +
                     *(float *)(iVar14 + 0x100) * *(float *)(iVar14 + 0x100) + fVar3 * fVar3;
          C3Vector_StoreXYZ(*(float *)((int)fVar17 + 0xc0) + *(float *)((int)fVar17 + 0xb4),
                       *(float *)((int)fVar17 + 0xc4) + *(float *)((int)fVar17 + 0xb8),
                       *(float *)((int)fVar17 + 200) + *(float *)((int)fVar17 + 0xbc));
          C3Vector_ScaleByFloat(0x3f000000);
          local_c = SQRT(local_38) * *(float *)((int)fVar17 + 0xcc);
          pfVar8 = (float *)TransformOfAPoint((float *)(iVar14 + 0xfc));
          fVar3 = *pfVar8 * *(float *)(iVar7 + 0x1a0) +
                  pfVar8[1] * *(float *)(iVar7 + 0x1a4) + pfVar8[2] * *(float *)(iVar7 + 0x1a8) +
                  *(float *)(iVar7 + 0x1ac);
          if ((*(byte *)(*(int *)(local_8 + 4) + 4) & 2) == 0) {
            local_28 = (uint)(DAT_007ffd74 <= fVar3);
            local_24 = (uint)(local_28 == 0);
          }
          else {
            local_28 = (uint)(-local_c <= fVar3);
            if (fVar3 < local_c == (fVar3 == local_c)) goto LAB_00707a17;
            local_24 = 1;
          }
        }
        local_1c = (uint)(*(int *)(iVar14 + 0x404) != 0);
        local_34 = *(float *)(*(int *)(iVar14 + 0x30) + 0x138);
        if ((((*(byte *)(*(int *)(local_8 + 4) + 4) & 1) == 0) || ((*(byte *)(iVar14 + 4) & 1) != 0)
            ) || (local_c = 1.4013e-45, *(int *)(iVar14 + 0x1c4) == 0)) {
          local_c = 0.0;
        }
        if (local_1c == 0) {
          local_38 = *(float *)((int)local_34 + 0x20);
        }
        else {
          local_38 = *(float *)(iVar14 + 0x3f0);
        }
        local_2c = 0;
        if (local_38 != 0.0) {
          do {
            iVar10 = local_8;
            iVar15 = (int)param_2;
            if (local_1c == 0) {
              uVar18 = (uint)*(ushort *)(*(int *)((int)local_34 + 0x24) + 4 + local_2c * 0x18);
              pbVar22 = (byte *)(*(int *)((int)local_34 + 0x24) + local_2c * 0x18);
              local_20 = uVar18 * 0x20 + *(int *)(*(int *)(iVar14 + 0x30) + 0x158);
              if (*(int *)(*(int *)(iVar14 + 0x98) + uVar18 * 4) != 0) goto LAB_00707aea;
            }
            else {
              pbVar22 = (byte *)(*(int *)(iVar14 + 0x3ec) + local_2c * 0x18);
              local_20 = (uint)*(ushort *)(pbVar22 + 4) * 0x20 + *(int *)(iVar14 + 0x3f4);
LAB_00707aea:
              local_30 = *(float *)(iVar14 + 0x19c);
              if ((uint)*(ushort *)(pbVar22 + 8) < *(uint *)((int)fVar17 + 0x54)) {
                local_30 = local_30 *
                           *(float *)((uint)*(ushort *)(pbVar22 + 8) * 0x50 + 0x3c +
                                     *(int *)(iVar14 + 0xa0));
              }
              if (*(short *)(pbVar22 + 0xe) != 0) {
                local_30 = local_30 *
                           *(float *)((uint)*(ushort *)
                                             (*(int *)((int)fVar17 + 0xa8) +
                                             (uint)*(ushort *)(pbVar22 + 0x14) * 2) * 0x20 + 0xc +
                                     *(int *)(iVar14 + 0xa8));
              }
              if ((DAT_007ffd74 <= local_30) && (local_30 != DAT_007ffd74)) {
                pbVar1 = (byte *)(*(int *)((int)fVar17 + 0x88) + (uint)*(ushort *)(pbVar22 + 10) * 4
                                 );
                if (((*pbVar22 & 4) == 0) || (local_40 = 1, *(int *)(local_8 + 0x11c) == 0)) {
                  local_40 = 0;
                }
                if ((1 < *(ushort *)(pbVar1 + 2)) || (local_3c = 0, local_30 < _DAT_00808120)) {
                  local_3c = 1;
                }
                uVar18 = *(int *)(local_8 + 0x30) + 1;
                if (*(uint *)(local_8 + 0x2c) < uVar18) {
                  iVar14 = *(int *)(local_8 + 0x38);
                  if (iVar14 == 0) {
                    iVar14 = Pow2Under8_ElseStore8(uVar18);
                  }
                  uVar9 = CeilToDivisor(uVar18,iVar14);
                  M2Element_SetCapacity(uVar9);
                }
                iVar14 = local_8;
                piVar19 = (int *)(*(int *)(iVar10 + 0x30) * 0x40 + *(int *)(iVar10 + 0x34));
                *(int *)(iVar10 + 0x30) = *(int *)(iVar10 + 0x30) + 1;
                if (piVar19 == (int *)0x0) {
                  return 0;
                }
                iVar10 = 0;
                if (local_40 == 0) {
                  if ((((local_3c == 0) && (*(int *)(local_18 + 0xb8) != 0)) &&
                      ((*pbVar22 & 0x10) != 0)) &&
                     ((*(int *)(*(int *)(local_18 + 0x3b8) + 0x180) == 0 &&
                      ((*(byte *)(*(int *)(local_8 + 4) + 4) & 0x20) != 0)))) {
                    *piVar19 = 2;
                  }
                  else {
                    *piVar19 = 0;
                  }
                }
                else {
                  *piVar19 = 1;
                }
                piVar19[1] = local_18;
                piVar19[2] = 0;
                if (((local_3c == 1) && (local_28 != 0)) && ((local_24 != 0 && (local_40 == 0)))) {
                  iVar10 = 1;
                }
                piVar19[3] = iVar10;
                piVar19[4] = (int)local_30;
                piVar19[7] = local_2c;
                sVar4 = *(short *)(pbVar22 + 2);
                piVar19[0xc] = local_20;
                piVar19[10] = (int)sVar4;
                piVar19[0xb] = (int)pbVar22;
                piVar19[0xd] = local_1c;
                piVar19[0xe] = -1;
                piVar19[0xf] = -1;
                if (((*(byte *)(*(int *)(local_8 + 4) + 4) & 8) != 0) && (local_40 == 0)) {
                  if (local_1c == 0) {
                    iVar10 = *(int *)(local_2c * 4 + *(int *)(*(int *)(local_18 + 0x30) + 0x150));
                  }
                  else {
                    iVar10 = *(int *)(local_2c * 4 + *(int *)(local_18 + 0x408));
                  }
                  iVar15 = local_2c * 4;
                  piVar19[0xe] = iVar10;
                  if ((*pbVar1 & 1) == 0) {
                    piVar19[0xe] = *(int *)(*(int *)(local_18 + 0x3b8) + 0x180) + iVar10;
                  }
                  iVar10 = CacheSplitMod5Mod3Index(piVar19[0xe]);
                  piVar19[0xe] = iVar10;
                  if ((*(byte *)(*(int *)(iVar14 + 4) + 4) & 0x10) != 0) {
                    if (*(int *)(*(int *)(local_18 + 0x3b8) + 0x1b0) == 0) {
                      piVar19[0xe] = iVar10 + -900;
                    }
                    else if (local_1c == 0) {
                      piVar19[0xf] = *(int *)(iVar15 + *(int *)(*(int *)(local_18 + 0x30) + 0x154));
                    }
                    else {
                      piVar19[0xf] = *(int *)(iVar15 + *(int *)(local_18 + 0x40c));
                    }
                  }
                }
                iVar10 = local_18;
                iVar14 = local_3c;
                if (local_3c < 1) {
                  piVar19[6] = *(int *)(local_18 + 0x84);
                }
                else {
                  pfVar8 = (float *)TransformOfAPoint((uint)*(ushort *)(local_20 + 0x12) * 0x40 +
                                                      *(int *)(local_18 + 0x94));
                  piVar19[6] = (int)(pfVar8[2] * pfVar8[2] +
                                    pfVar8[1] * pfVar8[1] + *pfVar8 * *pfVar8);
                }
                iVar15 = local_8;
                if ((local_c == 0.0) || (local_40 != 0)) {
                  piVar19[5] = piVar19[6];
                }
                else {
                  piVar19[5] = *(int *)(iVar10 + 0x84);
                }
                if (*piVar19 == 2) {
                  puVar21 = (uint *)(local_8 + 0x3c);
                  uVar18 = *(int *)(local_8 + 0x40) + 1;
                  if (*(uint *)(local_8 + 0x3c) < uVar18) {
                    iVar14 = *(int *)(local_8 + 0x48);
                    if (iVar14 == 0) {
                      iVar14 = ArrayGrow_Pow2Cap64(uVar18);
                    }
                    uVar9 = ArrayGrow_AlignUp(uVar18,iVar14);
                    PtrVec_I_SetCapExact(uVar9);
                  }
                  piVar2 = (int *)(*(int *)(iVar15 + 0x44) + *(int *)(iVar15 + 0x40) * 4);
                  if (piVar2 != (int *)0x0) {
                    *piVar2 = (int)param_2;
                  }
                  goto LAB_00707f7a;
                }
                if (iVar14 == 1) {
                  if (local_40 != 0) {
                    if (*(int *)(iVar7 + 0x19c) == 0) {
                      puVar21 = (uint *)(local_8 + 0x5c);
                      goto LAB_00707f3e;
                    }
                    puVar21 = (uint *)(local_8 + 0x6c);
                    uVar18 = *(int *)(local_8 + 0x70) + 1;
                    if (*(uint *)(local_8 + 0x6c) < uVar18) {
                      iVar14 = *(int *)(local_8 + 0x78);
                      if (iVar14 == 0) {
                        iVar14 = ArrayGrow_Pow2Cap64(uVar18);
                      }
                      uVar9 = ArrayGrow_AlignUp(uVar18,iVar14);
                      PtrVec_I_SetCapExact(uVar9);
                    }
                    piVar2 = (int *)(*(int *)(iVar15 + 0x74) + *(int *)(iVar15 + 0x70) * 4);
                    if (piVar2 != (int *)0x0) {
                      *piVar2 = (int)param_2;
                    }
                    goto LAB_00707f7a;
                  }
                  if (local_28 != 0) {
                    uVar18 = *(int *)(local_8 + 0x60) + 1;
                    if (*(uint *)(local_8 + 0x5c) < uVar18) {
                      iVar14 = *(int *)(local_8 + 0x68);
                      if (iVar14 == 0) {
                        iVar14 = ArrayGrow_Pow2Cap64(uVar18);
                      }
                      uVar9 = ArrayGrow_AlignUp(uVar18,iVar14);
                      PtrVec_I_SetCapExact(uVar9);
                    }
                    piVar2 = (int *)(*(int *)(iVar15 + 100) + *(int *)(iVar15 + 0x60) * 4);
                    if (piVar2 != (int *)0x0) {
                      *piVar2 = (int)param_2;
                    }
                    *(int *)(iVar15 + 0x60) = *(int *)(iVar15 + 0x60) + 1;
                  }
                  iVar14 = local_8;
                  if (local_24 != 0) {
                    puVar21 = (uint *)(local_8 + 0x6c);
                    uVar18 = *(int *)(local_8 + 0x70) + 1;
                    if (*(uint *)(local_8 + 0x6c) < uVar18) {
                      iVar10 = *(int *)(local_8 + 0x78);
                      if (iVar10 == 0) {
                        iVar10 = ArrayGrow_Pow2Cap64(uVar18);
                      }
                      uVar9 = ArrayGrow_AlignUp(uVar18,iVar10);
                      PtrVec_I_SetCapExact(uVar9);
                    }
                    piVar2 = (int *)(*(int *)(iVar14 + 0x74) + *(int *)(iVar14 + 0x70) * 4);
                    if (piVar2 != (int *)0x0) {
                      *piVar2 = (int)param_2;
                    }
                    goto LAB_00707f7a;
                  }
                }
                else {
                  puVar21 = (uint *)(local_3c * 0x10 + 0x4c + local_8);
LAB_00707f3e:
                  uVar18 = puVar21[1] + 1;
                  if (*puVar21 < uVar18) {
                    uVar12 = puVar21[3];
                    if (uVar12 == 0) {
                      uVar12 = ArrayGrow_Pow2Cap64(uVar18);
                    }
                    uVar9 = ArrayGrow_AlignUp(uVar18,uVar12);
                    PtrVec_I_SetCapExact(uVar9);
                  }
                  piVar2 = (int *)(puVar21[2] + puVar21[1] * 4);
                  if (piVar2 != (int *)0x0) {
                    *piVar2 = (int)param_2;
                  }
LAB_00707f7a:
                  puVar21[1] = puVar21[1] + 1;
                }
                iVar14 = local_8;
                iVar15 = (int)param_2 + 1;
                if ((((local_c != 0.0) && (local_40 == 0)) && (0 < local_3c)) &&
                   ((*pbVar1 & 0x10) == 0)) {
                  piVar19[6] = 0x7f7fffff;
                  M2Element_Grow(1,1);
                  puVar11 = (undefined4 *)(*(int *)(iVar14 + 0x30) * 0x40 + *(int *)(iVar14 + 0x34))
                  ;
                  *(int *)(iVar14 + 0x30) = *(int *)(iVar14 + 0x30) + 1;
                  if (puVar11 == (undefined4 *)0x0) {
                    return 0;
                  }
                  puVar20 = (undefined4 *)(iVar15 * 0x40 + -0x40 + *(int *)(iVar14 + 0x34));
                  puVar23 = puVar11;
                  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
                    *puVar23 = *puVar20;
                    puVar20 = puVar20 + 1;
                    puVar23 = puVar23 + 1;
                  }
                  puVar11[2] = 1;
                  if (local_28 != 0) {
                    uVar18 = *(int *)(iVar14 + 0x60) + 1;
                    if (*(uint *)(iVar14 + 0x5c) < uVar18) {
                      iVar10 = *(int *)(iVar14 + 0x68);
                      if (iVar10 == 0) {
                        iVar10 = ArrayGrow_Pow2Cap64(uVar18);
                      }
                      uVar9 = ArrayGrow_AlignUp(uVar18,iVar10);
                      PtrVec_I_SetCapExact(uVar9);
                    }
                    piVar19 = (int *)(*(int *)(iVar14 + 100) + *(int *)(iVar14 + 0x60) * 4);
                    if (piVar19 != (int *)0x0) {
                      *piVar19 = iVar15;
                    }
                    *(int *)(iVar14 + 0x60) = *(int *)(iVar14 + 0x60) + 1;
                  }
                  if (local_24 != 0) {
                    PtrVec_I_GrowCapByAlign(1,1);
                    piVar19 = (int *)(*(int *)(iVar14 + 0x74) + *(int *)(iVar14 + 0x70) * 4);
                    if (piVar19 != (int *)0x0) {
                      *piVar19 = iVar15;
                    }
                    *(int *)(iVar14 + 0x70) = *(int *)(iVar14 + 0x70) + 1;
                  }
                  iVar15 = (int)param_2 + 2;
                }
              }
            }
            param_2 = (float *)iVar15;
            local_2c = local_2c + 1;
            fVar17 = local_10;
            iVar14 = local_18;
          } while (local_2c < (uint)local_38);
        }
        local_c = 0.0;
        if (*(int *)((int)fVar17 + 0x134) != 0) {
          local_1c = 0;
          local_20 = 0;
          do {
            iVar7 = local_8;
            iVar10 = *(int *)((int)fVar17 + 0x138) + local_20;
            if (*(char *)(*(int *)(iVar14 + 0x3c8) + 0xbc + local_1c) != '\0') {
              local_14 = *(float *)(iVar14 + 0x19c);
              if (*(int *)(iVar10 + 0x4c) != 0) {
                local_14 = local_14 * *(float *)(*(int *)(iVar14 + 0x3c8) + local_1c + 0x3c);
              }
              if (local_14 < DAT_007ffd74) {
                local_14 = 0.0;
              }
              uVar5 = **(ushort **)(iVar10 + 0x20);
              iVar14 = *(int *)((int)local_10 + 0x88);
              uVar18 = *(int *)(local_8 + 0x30) + 1;
              if (*(uint *)(local_8 + 0x2c) < uVar18) {
                iVar10 = *(int *)(local_8 + 0x38);
                if (iVar10 == 0) {
                  iVar10 = Pow2Under8_ElseStore8(uVar18);
                }
                uVar9 = CeilToDivisor(uVar18,iVar10);
                M2Element_SetCapacity(uVar9);
              }
              iVar10 = local_8;
              puVar11 = (undefined4 *)(*(int *)(iVar7 + 0x30) * 0x40 + *(int *)(iVar7 + 0x34));
              *(int *)(iVar7 + 0x30) = *(int *)(iVar7 + 0x30) + 1;
              if (puVar11 != (undefined4 *)0x0) {
                puVar11[4] = local_14;
                *puVar11 = 3;
                puVar11[1] = local_18;
                puVar11[2] = 0;
                puVar11[3] = 0;
                puVar11[7] = local_c;
                puVar11[10] = 0;
                puVar11[5] = *(undefined4 *)(local_18 + 0x84);
                puVar11[6] = *(undefined4 *)(local_18 + 0x84);
                if ((1 < *(ushort *)(iVar14 + (uint)uVar5 * 4 + 2)) || (local_14 < _DAT_00808120)) {
                  if (local_28 == 0) {
                    puVar21 = (uint *)(local_8 + 0x6c);
                    PtrVec_I_GrowCapByAlign(1,1);
                    piVar19 = (int *)(*(int *)(iVar10 + 0x74) + *(int *)(iVar10 + 0x70) * 4);
                    if (piVar19 != (int *)0x0) {
                      *piVar19 = (int)param_2;
                    }
                  }
                  else {
                    puVar21 = (uint *)(local_8 + 0x5c);
                    uVar18 = *(int *)(local_8 + 0x60) + 1;
                    if (*puVar21 < uVar18) {
                      iVar14 = *(int *)(local_8 + 0x68);
                      if (iVar14 == 0) {
                        iVar14 = ArrayGrow_Pow2Cap64(uVar18);
                      }
                      uVar9 = ArrayGrow_AlignUp(uVar18,iVar14);
                      PtrVec_I_SetCapExact(uVar9);
                    }
                    piVar19 = (int *)(*(int *)(iVar10 + 100) + *(int *)(iVar10 + 0x60) * 4);
                    if (piVar19 != (int *)0x0) {
                      *piVar19 = (int)param_2;
                    }
                  }
                }
                else {
                  puVar21 = (uint *)(local_8 + 0x4c);
                  uVar18 = *(int *)(local_8 + 0x50) + 1;
                  if (*puVar21 < uVar18) {
                    iVar14 = *(int *)(local_8 + 0x58);
                    if (iVar14 == 0) {
                      iVar14 = ArrayGrow_Pow2Cap64(uVar18);
                    }
                    uVar9 = ArrayGrow_AlignUp(uVar18,iVar14);
                    PtrVec_I_SetCapExact(uVar9);
                  }
                  piVar19 = (int *)(*(int *)(iVar10 + 0x54) + *(int *)(iVar10 + 0x50) * 4);
                  if (piVar19 != (int *)0x0) {
                    *piVar19 = (int)param_2;
                  }
                }
                puVar21[1] = puVar21[1] + 1;
                param_2 = (float *)((int)param_2 + 1);
              }
            }
            local_20 = local_20 + 0xdc;
            local_c = (float)((int)local_c + 1);
            local_1c = local_1c + 0xd0;
            fVar17 = local_10;
            iVar14 = local_18;
          } while ((uint)local_c < *(uint *)((int)local_10 + 0x134));
        }
        iVar7 = local_8;
        if (*(int *)(iVar14 + 0x1b8) != 0) {
          uVar18 = *(int *)(local_8 + 0x30) + 1;
          if (*(uint *)(local_8 + 0x2c) < uVar18) {
            iVar10 = *(int *)(local_8 + 0x38);
            if (iVar10 == 0) {
              iVar10 = Pow2Under8_ElseStore8(uVar18);
            }
            uVar9 = CeilToDivisor(uVar18,iVar10);
            M2Element_SetCapacity(uVar9);
          }
          iVar10 = local_8;
          puVar11 = (undefined4 *)(*(int *)(iVar7 + 0x30) * 0x40 + *(int *)(iVar7 + 0x34));
          *(int *)(iVar7 + 0x30) = *(int *)(iVar7 + 0x30) + 1;
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = 5;
            puVar11[1] = iVar14;
            puVar11[2] = 0;
            puVar11[3] = 0;
            puVar11[4] = 0x3f800000;
            puVar11[7] = 0;
            puVar11[10] = 0;
            puVar11[5] = *(undefined4 *)(iVar14 + 0x84);
            puVar11[6] = *(undefined4 *)(iVar14 + 0x84);
            if (*(int *)(iVar14 + 0x1c0) == 0) {
              if (local_28 == 0) {
                iVar14 = local_8 + 0x6c;
                goto LAB_0070835d;
              }
              iVar14 = local_8 + 0x5c;
              PtrVec_I_GrowCapByAlign(1,1);
              piVar19 = (int *)(*(int *)(iVar10 + 100) + *(int *)(iVar10 + 0x60) * 4);
              if (piVar19 != (int *)0x0) {
                *piVar19 = (int)param_2;
              }
            }
            else {
              iVar14 = local_8 + 0x4c;
LAB_0070835d:
              PtrVec_I_GrowCapByAlign(1,1);
              piVar19 = (int *)(*(int *)(iVar14 + 8) + *(int *)(iVar14 + 4) * 4);
              if (piVar19 != (int *)0x0) {
                *piVar19 = (int)param_2;
              }
            }
            *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
            param_2 = (float *)((int)param_2 + 1);
          }
        }
      }
      iVar14 = *(int *)(local_8 + 0x24);
    } while (iVar14 != 0);
    local_18 = 0;
    param_1 = local_8;
  }
  local_14 = *(float *)(param_1 + 0x28);
  iVar14 = local_8;
  do {
    local_8 = iVar14;
    if (local_14 == 0.0) {
      uVar18 = *(uint *)(iVar14 + 0x40);
      local_14 = 0.0;
      if (1 < uVar18) {
        puVar11 = &DAT_00cefff8;
        for (iVar7 = 0xfb; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar11 = 0xffffffff;
          puVar11 = puVar11 + 1;
        }
        local_c = 0.0;
        if (uVar18 != 0) {
          do {
            local_38 = *(float *)(*(int *)(iVar14 + 0x44) + (int)local_c * 4);
            iVar7 = (int)local_38 * 0x40;
            uVar12 = Mix19_BatchSortKey(*(int *)(iVar14 + 0x34) + iVar7);
            fVar17 = (float)(uVar12 % 0xfb);
            local_34 = fVar17;
            do {
              fVar17 = (float)((int)fVar17 + 1);
              if (0xfa < (uint)fVar17) {
                fVar17 = 0.0;
              }
              if (((&DAT_00cefff8)[(int)fVar17] == -1) || (fVar17 == local_34)) {
                (&DAT_00cefff8)[(int)fVar17] = local_38;
                break;
              }
              iVar10 = Mix19Fields_LexCmp(iVar14);
            } while (iVar10 != 0);
            *(undefined4 *)(*(int *)(iVar14 + 0x34) + 0x24 + iVar7) = (&DAT_00cefff8)[(int)fVar17];
            local_c = (float)((int)local_c + 1);
          } while ((uint)local_c < uVar18);
        }
      }
      M2Scene_HeapSortByCmp(uVar18,iVar14);
      uVar12 = 0;
      local_10 = 0.0;
      if (uVar18 != 0) {
        do {
          local_c = *(float *)(*(int *)(iVar14 + 0x44) + (int)local_10 * 4);
          *(float *)(*(int *)(iVar14 + 0x44) + uVar12 * 4) = local_c;
          fVar17 = local_10;
          while( true ) {
            uVar16 = (int)fVar17 + 1;
            uVar13 = uVar12 + 1;
            if ((uVar18 <= uVar16) || (iVar7 = Stride40_CmpDword24(iVar14), iVar7 != 0)) break;
            *(undefined4 *)(uVar13 * 4 + *(int *)(iVar14 + 0x44)) =
                 *(undefined4 *)(*(int *)(iVar14 + 0x44) + uVar16 * 4);
            uVar12 = uVar13;
            fVar17 = (float)uVar16;
          }
          if (uVar16 - (int)local_10 < 2) {
            *(undefined4 *)((int)local_c * 0x40 + *(int *)(iVar14 + 0x34)) = 0;
            uVar16 = *(uint *)(iVar14 + 0x50) + 1;
            if (*(uint *)(iVar14 + 0x4c) < uVar16) {
              uVar13 = *(uint *)(iVar14 + 0x58);
              if (uVar13 == 0) {
                if (uVar16 < 0x40) {
                  uVar13 = uVar16;
                  for (uVar6 = *(uint *)(iVar14 + 0x50) & uVar16; uVar6 != 0;
                      uVar6 = uVar6 - 1 & uVar6) {
                    uVar13 = uVar6;
                  }
                  if (uVar13 == 0) {
                    uVar13 = 1;
                  }
                }
                else {
                  *(undefined4 *)(iVar14 + 0x58) = 0x40;
                  uVar13 = 0x40;
                }
              }
              uVar9 = ArrayGrow_AlignUp(uVar16,uVar13);
              PtrVec_I_SetCapExact(uVar9);
            }
            puVar21 = (uint *)(*(int *)(iVar14 + 0x54) + *(int *)(iVar14 + 0x50) * 4);
            if (puVar21 != (uint *)0x0) {
              *puVar21 = (uint)local_c;
            }
            *(int *)(iVar14 + 0x50) = *(int *)(iVar14 + 0x50) + 1;
          }
          else {
            *(uint *)((int)local_c * 0x40 + 0x20 + *(int *)(iVar14 + 0x34)) = uVar16 - (int)local_10
            ;
            local_10 = fVar17;
            uVar12 = uVar13;
          }
          local_10 = (float)((int)local_10 + 1);
        } while ((uint)local_10 < uVar18);
      }
      if ((*(uint *)(iVar14 + 0x40) < uVar12) && (*(uint *)(iVar14 + 0x3c) < uVar12)) {
        uVar18 = *(uint *)(iVar14 + 0x48);
        if (uVar18 == 0) {
          if (uVar12 < 0x40) {
            uVar16 = uVar12 - 1 & uVar12;
            uVar18 = uVar12;
            while (uVar13 = uVar16, uVar13 != 0) {
              uVar18 = uVar13;
              uVar16 = uVar13 - 1 & uVar13;
            }
            if (uVar18 == 0) {
              uVar18 = 1;
            }
          }
          else {
            *(undefined4 *)(iVar14 + 0x48) = 0x40;
            uVar18 = 0x40;
          }
        }
        uVar9 = ArrayGrow_AlignUp(uVar12,uVar18);
        PtrVec_I_SetCapExact(uVar9);
      }
      *(uint *)(iVar14 + 0x40) = uVar12;
      M2Scene_HeapSortByCmp(*(undefined4 *)(iVar14 + 0x50),iVar14);
      M2Scene_HeapSortByCmp(*(undefined4 *)(iVar14 + 0x60),iVar14);
      M2Scene_HeapSortByCmp(*(undefined4 *)(iVar14 + 0x70),iVar14);
      return 1;
    }
    *(undefined4 *)(iVar14 + 0x28) = *(undefined4 *)((int)local_14 + 0x3e0);
    *(undefined4 *)((int)local_14 + 0x3dc) = 0;
    *(undefined4 *)((int)local_14 + 0x3e0) = 0;
    iVar14 = CM2Model_RequireTexturesAndChildren(0,0);
    if (iVar14 != 0) {
      iVar14 = *(int *)((int)local_14 + 0x3b8);
      uVar18 = *(uint *)(*(int *)((int)local_14 + 0x30) + 0x130);
      local_24 = uVar18;
      if (*(int *)(iVar14 + 0x19c) == 0) {
LAB_007084dd:
        local_c = 1.4013e-45;
      }
      else {
        pfVar8 = (float *)((int)local_14 + 0xfc);
        fVar17 = *pfVar8;
        local_34 = *(float *)((int)local_14 + 0x104) * *(float *)((int)local_14 + 0x104) +
                   *(float *)((int)local_14 + 0x100) * *(float *)((int)local_14 + 0x100) +
                   fVar17 * fVar17;
        C3Vector_StoreXYZ(*(float *)(uVar18 + 0xc0) + *(float *)(uVar18 + 0xb4),
                     *(float *)(uVar18 + 0xc4) + *(float *)(uVar18 + 0xb8),
                     *(float *)(uVar18 + 200) + *(float *)(uVar18 + 0xbc));
        C3Vector_ScaleByFloat(0x3f000000);
        local_34 = SQRT(local_34) * *(float *)(uVar18 + 0xcc);
        pfVar8 = (float *)TransformOfAPoint(pfVar8);
        local_c = 0.0;
        fVar17 = *pfVar8 * *(float *)(iVar14 + 0x1a0) +
                 pfVar8[1] * *(float *)(iVar14 + 0x1a4) + pfVar8[2] * *(float *)(iVar14 + 0x1a8) +
                 *(float *)(iVar14 + 0x1ac);
        if (-local_34 < fVar17 != (-local_34 == fVar17)) goto LAB_007084dd;
      }
      local_20 = 0;
      if (*(int *)(uVar18 + 0x13c) != 0) {
        local_2c = 0;
        local_1c = 0;
        do {
          iVar14 = local_8;
          iVar7 = *(int *)(uVar18 + 0x140) + local_1c;
          if (((*(int *)(*(int *)((int)local_14 + 0x3d0) + 0x164 + local_2c) != 0) &&
              (local_10 = *(float *)((int)local_14 + 0x19c), DAT_007ffd74 <= local_10)) &&
             (local_10 != DAT_007ffd74)) {
            uVar18 = *(int *)(local_8 + 0x30) + 1;
            if (*(uint *)(local_8 + 0x2c) < uVar18) {
              iVar10 = *(int *)(local_8 + 0x38);
              if (iVar10 == 0) {
                iVar10 = Pow2Under8_ElseStore8(uVar18);
              }
              uVar9 = CeilToDivisor(uVar18,iVar10);
              M2Element_SetCapacity(uVar9);
            }
            puVar11 = (undefined4 *)(*(int *)(iVar14 + 0x30) * 0x40 + *(int *)(iVar14 + 0x34));
            *(int *)(iVar14 + 0x30) = *(int *)(iVar14 + 0x30) + 1;
            if (puVar11 != (undefined4 *)0x0) {
              puVar11[4] = local_10;
              *puVar11 = 4;
              puVar11[1] = local_14;
              puVar11[2] = 0;
              puVar11[3] = 0;
              puVar11[7] = local_20;
              puVar11[10] = (uint)*(ushort *)(iVar7 + 0x2e);
              puVar11[5] = *(undefined4 *)((int)local_14 + 0x84);
              puVar11[6] = *(undefined4 *)((int)local_14 + 0x84);
              if ((1 < *(ushort *)(iVar7 + 0x28)) || (local_10 < _DAT_00808120)) {
                puVar21 = (uint *)(local_8 + 0x5c);
                if (local_c == 0.0) {
                  puVar21 = (uint *)(local_8 + 0x6c);
                }
              }
              else {
                puVar21 = (uint *)(local_8 + 0x4c);
              }
              uVar18 = puVar21[1] + 1;
              if (*puVar21 < uVar18) {
                uVar12 = puVar21[3];
                if (uVar12 == 0) {
                  uVar12 = ArrayGrow_Pow2Cap64(uVar18);
                }
                uVar9 = ArrayGrow_AlignUp(uVar18,uVar12);
                PtrVec_I_SetCapExact(uVar9);
              }
              piVar19 = (int *)(puVar21[2] + puVar21[1] * 4);
              if (piVar19 != (int *)0x0) {
                *piVar19 = (int)param_2;
              }
              puVar21[1] = puVar21[1] + 1;
              param_2 = (float *)((int)param_2 + 1);
            }
          }
          local_20 = local_20 + 1;
          local_1c = local_1c + 0x1f8;
          local_2c = local_2c + 0x16c;
          uVar18 = local_24;
        } while (local_20 < *(uint *)(local_24 + 0x13c));
      }
    }
    local_14 = *(float *)(local_8 + 0x28);
    iVar14 = local_8;
  } while( true );
}

