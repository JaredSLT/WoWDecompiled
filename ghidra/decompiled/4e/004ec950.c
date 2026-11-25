
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall MinimapFrame_Render(int param_1)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  float fVar10;
  float *pfVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  undefined4 *puVar17;
  int iVar18;
  float fVar19;
  float10 fVar20;
  float10 fVar21;
  undefined8 uVar22;
  undefined1 *puVar23;
  undefined *puVar24;
  undefined1 *puVar25;
  undefined1 local_a0 [4];
  float local_9c;
  float local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  float *local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (((DAT_00bc7968 != 0) && ((*(byte *)(param_1 + 0x60) & 1) != 0)) && (DAT_00bc8264 != 0)) {
    local_20 = param_1;
    iVar6 = WorldFrame_GetCamera();
    piVar7 = (int *)TheTypedLookup(*(undefined4 *)(iVar6 + 0x88),*(undefined4 *)(iVar6 + 0x8c),0x3e2
                                  );
    if (piVar7 != (int *)0x0) {
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      iVar6 = CLayoutFrame_CopyCachedRect(&local_50);
      if (iVar6 != 0) {
        thunk_CGxDevice_CopyMatrixF50();
        thunk_CGxDevice_CopyMatrixAtIndex1ac0();
        thunk_CGxDevice_ReadViewportFloats(&local_34,&local_60,&local_2c,&local_38);
        local_94 = local_4c;
        local_90 = local_50;
        CGxDevice_StoreOrthoFlipZThenOffset(0);
        HTEXTBLOCK_StoreDividedXY(local_4c,local_50);
        HTEXTBLOCK_StoreDividedXY(local_44,local_48);
        CGxDevice_StoreViewportIfChangedClamped(local_4c,local_44,local_50,local_48,0,0x3f800000);
        local_7c = 0;
        local_78 = 0;
        (**(code **)(*piVar7 + 0x14))(&local_88);
        puVar25 = &DAT_00bc8300;
        puVar24 = &DAT_00bc83a8;
        puVar17 = &local_40;
        puVar13 = &local_7c;
        puVar23 = local_a0;
        uVar8 = (**(code **)(*piVar7 + 0x14))
                          (puVar23,puVar13,puVar17,&DAT_00bc83a8,&DAT_00bc8300,DAT_0084c514);
        thunk_ObjectMgr_ReadFieldCCOrZero(uVar8);
        local_8c = ThePerFrameDriver(uVar8,puVar23,puVar13,puVar17,puVar24,puVar25);
        if (((local_8c != 0) || (DAT_0084c514 != 0)) && (DAT_00bc8300 == '\0')) {
          MinimapFrame_UpdateEdgeBlips(&local_7c,local_40);
          DAT_0084c514 = 0;
        }
        if ((DAT_00bc8194 & 1) == 0) {
          DAT_00bc8194 = DAT_00bc8194 | 1;
          _DAT_00bc8188 = 0;
          _DAT_00bc818c = 0;
          _DAT_00bc8190 = 0x3f800000;
          Crt_AtexitMapOnexitResult(RetOnly_106);
        }
        thunk_DwordStack18_PushStored8();
        EGxRenderState_RecordDwordSlot8OrErr57();
        EGxRenderState_RecordDwordSlot8OrErr57();
        EGxRenderState_RecordDwordSlot8OrErr57();
        EGxRenderState_RecordDwordSlot8OrErr57();
        EGxRenderState_RecordDwordSlot8OrErr57();
        EGxRenderState_RecordDwordSlot8OrErr57();
        local_90 = WorldFrame_FillDayNight_Ptr();
        local_18 = *(undefined4 *)(local_90 + 0x148);
        local_1c = *(float *)(local_90 + 0x14c);
        uVar9 = (((uint)local_1c >> 8 & 0xff) * 0x97 + ((uint)local_1c >> 0x10 & 0xff) * 0x4d +
                 ((uint)local_1c & 0xff) * 0x1c >> 8 & 0xff) + 0x60;
        if (0xff < uVar9) {
          uVar9 = 0xff;
        }
        local_14 = -NAN;
        MinimapFrame_LerpRgb(uVar9,&local_14);
        local_14 = local_1c;
        MinimapFrame_LerpRgb(0xc0,&local_14);
        local_18 = CONCAT13(*(undefined1 *)(param_1 + 200),(undefined3)local_18);
        if (DAT_00bc8300 == '\0') {
          iVar18 = 0;
          iVar6 = 4;
          do {
            MinimapFrame_DrawEdgePiece(iVar18,&local_18);
            iVar18 = iVar18 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        else {
          thunk_CGxDevice_CopyMatrixAtIndex1ac0();
          CGxDevice_ForwardArgAt74();
          iVar6 = CGxDevice_ReturnDwordF30IfDevice();
          if ((iVar6 != 0) && (iVar6 = ReturnFieldF2c_IfC0ed38(), iVar6 != 0)) {
            if (DAT_00bc8308 != '\0') {
              CGxDevice_ExpandRectIfDevOrErr57(0,0,0,0);
              DAT_00bc8308 = '\0';
            }
            fVar19 = _DAT_00bc831c - _DAT_00bc8310;
            local_14 = (float)(local_18 & 0xff000000 | 0xffffff);
            fVar5 = _DAT_00bc8320 - _DAT_00bc8314;
            fVar10 = _DAT_00bc8324 - _DAT_00bc8318;
            local_5c = fVar19 * _DAT_00bc8368 + _DAT_00bc8378 * fVar5 + _DAT_00bc8388 * fVar10;
            fVar4 = fVar19 * _DAT_00bc836c + fVar5 * _DAT_00bc837c + _DAT_00bc838c * fVar10;
            fVar19 = fVar19 * _DAT_00bc8370 + fVar5 * _DAT_00bc8380 + fVar10 * _DAT_00bc8390;
            local_9c = _DAT_00bc832c * local_5c + _DAT_00bc833c * fVar4 + _DAT_00bc834c * fVar19;
            local_8 = _DAT_007ff9d8 / DAT_00bc830c;
            local_58 = local_8 * (local_5c * _DAT_00bc8328 +
                                 _DAT_00bc8338 * fVar4 + _DAT_00bc8348 * fVar19) * _DAT_0084c534 +
                       _DAT_007ffa24;
            local_54 = (float *)(local_8 * local_9c * _DAT_0084c534 + _DAT_007ffa24);
            MinimapFrame_DrawTrackingQuad(DAT_00bc830c,&local_58,&local_14);
            CGxDevice_ForwardArgAt74();
          }
        }
        local_10 = (float)Minimap_TakeVisiblePoiHeader();
        if (local_28 != 0) {
          fVar19 = *(float *)((int)local_10 + 4);
          if ((uint)DAT_00bc817c < (uint)fVar19) {
            POIINFO_Grow((int)fVar19 - (int)DAT_00bc817c,1);
            if ((uint)DAT_00bc817c < (uint)fVar19) {
              iVar6 = (int)DAT_00bc817c << 6;
              iVar18 = (int)fVar19 - (int)DAT_00bc817c;
              do {
                if (DAT_00bc8180 + iVar6 != 0) {
                  POIINFO_ClearFields();
                }
                iVar6 = iVar6 + 0x40;
                iVar18 = iVar18 + -1;
              } while (iVar18 != 0);
            }
          }
          else {
            fVar10 = fVar19;
            if ((uint)fVar19 < (uint)DAT_00bc817c) {
              do {
                RetOnly_108();
                fVar10 = (float)((int)fVar10 + 1);
              } while ((uint)fVar10 < (uint)DAT_00bc817c);
            }
          }
          fVar10 = 0.0;
          DAT_00bc817c = fVar19;
          if (fVar19 != 0.0) {
            iVar6 = 0;
            do {
              *(undefined4 *)(DAT_00bc8180 + iVar6) =
                   *(undefined4 *)(*(int *)(*(int *)((int)local_10 + 8) + (int)fVar10 * 4) + 8);
              *(undefined4 *)(DAT_00bc8180 + 0x3c + iVar6) =
                   *(undefined4 *)
                    (*(int *)(*(int *)((int)local_10 + 8) + (int)fVar10 * 4) + 0x28 +
                    DAT_00c0e080 * 4);
              fVar10 = (float)((int)fVar10 + 1);
              iVar6 = iVar6 + 0x40;
            } while ((uint)fVar10 < (uint)DAT_00bc817c);
          }
        }
        local_30 = 0xffffffff;
        fVar20 = (float10)Minimap_ZoomScaleTwin();
        iVar6 = local_20;
        local_14 = (float)fVar20;
        iVar18 = 0;
        local_c = 0.0;
        if (DAT_00bc817c != 0.0) {
          local_8 = -2.5985369e+38;
          do {
            if (*(uint *)(DAT_00bc8180 + iVar18) < 0x40) {
              iVar2 = *(int *)((int)local_10 + 8);
              iVar14 = (int)local_c * 4;
              fVar20 = (float10)(**(code **)(*(int *)(iVar6 + 0x24) + 0x1c))();
              iVar14 = *(int *)(iVar2 + iVar14);
              MinimapFrame_ProjectBlipXY(local_88,local_84,local_80,local_14,*(undefined4 *)(iVar14 + 0x10),
                           *(undefined4 *)(iVar14 + 0x14),*(undefined4 *)(iVar6 + 0x7c),
                           (float)fVar20);
              iVar14 = 4;
              pfVar11 = (float *)&DAT_00bc8200;
              do {
                fVar19 = *(float *)(iVar6 + 0x7c);
                pfVar1 = (float *)(DAT_00bc8180 + (int)local_8 + 4 + (int)pfVar11);
                local_9c = fVar19 * pfVar11[-1];
                iVar14 = iVar14 + -1;
                local_98 = fVar19 * *pfVar11;
                local_6c = fVar19 * pfVar11[-2] + local_58;
                local_68 = local_9c + (float)local_54;
                *pfVar1 = local_6c;
                pfVar1[1] = local_68;
                pfVar1[2] = local_98;
                pfVar11 = pfVar11 + 3;
              } while (iVar14 != 0);
              local_64 = local_98;
              if (DAT_00bc827c != 0) {
                Texture_WaitField140OrError57(0);
                thunk_EGxRenderState_RecordPtrCallIfNeg();
                CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,&DAT_00bc8188,0,&local_30,0,0,0,
                             &DAT_00bc7978 + *(int *)(DAT_00bc8180 + iVar18) * 8,8,0,0);
                CGxDevice_ResizeAndFillCchIfEd2c(&DAT_00807a34);
                RetOnly_226();
              }
              local_74 = local_58;
              local_70 = local_54;
              *(float *)(DAT_00bc8180 + 0x34 + iVar18) = local_58;
              *(float **)(DAT_00bc8180 + 0x38 + iVar18) = local_54;
            }
            local_c = (float)((int)local_c + 1);
            local_8 = (float)((int)local_8 + 0x40);
            iVar18 = iVar18 + 0x40;
          } while ((uint)local_c < (uint)DAT_00bc817c);
        }
        iVar18 = Minimap_FillPoiDirection();
        if (iVar18 != 0) {
          uVar9 = 0;
          local_c = 0.0;
          piVar7 = (int *)(iVar6 + 0x314);
          do {
            piVar3 = (int *)*piVar7;
            if (piVar3 != (int *)0x0) {
              if (((uint)local_c < (uint)DAT_00bc81a0) &&
                 ((DAT_00bc8300 == '\0' || (*(int *)(uVar9 + 0x44 + DAT_00bc81a4) != 0)))) {
                piVar3[0x34] = 1;
                (**(code **)(*piVar3 + 0x88))();
                CSimpleFrame_SetLevelC4(*(int *)(uVar9 + 0x48 + DAT_00bc81a4) + *(int *)(iVar6 + 0x334),0);
                iVar18 = *(int *)(uVar9 + 0x48 + DAT_00bc81a4);
                if (iVar18 == 2) {
                  CSimpleModel_DispatchCommandIfReady(0xa7);
                }
                else {
                  CSimpleModel_DispatchCommandIfReady((uint)(iVar18 != -2) * 2 + 0xa6);
                }
              }
              else {
                piVar3[0x34] = 0;
                (**(code **)(*piVar3 + 0x84))();
              }
            }
            local_c = (float)((int)local_c + 1);
            uVar9 = uVar9 + 0x4c;
            piVar7 = piVar7 + 1;
          } while (uVar9 < 0xe4);
        }
        Minimap_PlacePartyBlips();
        piVar7 = (int *)(iVar6 + 800);
        uVar9 = 0;
        do {
          piVar3 = (int *)*piVar7;
          if (piVar3 != (int *)0x0) {
            if (*(int *)((int)&DAT_00bc7698 + uVar9) == 0) {
              piVar3[0x34] = 0;
              (**(code **)(*piVar3 + 0x84))();
            }
            else {
              piVar3[0x34] = 1;
              (**(code **)(*piVar3 + 0x88))();
            }
          }
          uVar9 = uVar9 + 0x50;
          piVar7 = piVar7 + 1;
        } while (uVar9 < 400);
        if (DAT_00bc81a0 != 0.0) {
          piVar7 = (int *)(iVar6 + 0x314 + (int)DAT_00bc81a0 * 4);
          iVar18 = (int)DAT_00bc81a0 * 0x4c;
          fVar19 = DAT_00bc81a0;
          do {
            piVar3 = piVar7 + -1;
            piVar7 = piVar7 + -1;
            if (*piVar3 != 0) {
              local_c = *(float *)(iVar18 + -0xc + DAT_00bc81a4);
              local_54 = &local_10;
              local_70 = &local_8;
              fVar20 = (float10)fcos((float10)local_c);
              fVar21 = (float10)fsin((float10)local_c);
              local_10 = (float)fVar20;
              local_8 = (float)fVar21;
              fVar10 = _DAT_00807a24 * _DAT_00bc8274;
              iVar14 = *piVar7;
              local_68 = DAT_00bc7970 * _DAT_007ffa24;
              local_64 = 0.0;
              local_6c = -(fVar10 * local_8) + local_68;
              *(float *)(iVar14 + 0x390) = local_6c;
              local_68 = fVar10 * local_10 + local_68;
              *(float *)(iVar14 + 0x394) = local_68;
              *(undefined4 *)(iVar14 + 0x398) = 0;
              *(float *)(*piVar7 + 0x39c) = local_c;
            }
            fVar19 = (float)((int)fVar19 + -1);
            iVar18 = iVar18 + -0x4c;
          } while (fVar19 != 0.0);
        }
        piVar7 = (int *)(iVar6 + 800);
        uVar9 = 0;
        do {
          if ((*piVar7 != 0) && (*(int *)((int)&DAT_00bc7698 + uVar9) != 0)) {
            local_c = *(float *)((int)&DAT_00bc76a8 + uVar9);
            local_70 = &local_10;
            local_54 = &local_8;
            fVar20 = (float10)fcos((float10)local_c);
            fVar21 = (float10)fsin((float10)local_c);
            local_10 = (float)fVar20;
            local_8 = (float)fVar21;
            fVar19 = _DAT_00807a24 * _DAT_00bc8274;
            iVar18 = *piVar7;
            local_68 = DAT_00bc7970 * _DAT_007ffa24;
            local_64 = 0.0;
            local_6c = -(fVar19 * local_8) + local_68;
            *(float *)(iVar18 + 0x390) = local_6c;
            local_68 = fVar19 * local_10 + local_68;
            *(float *)(iVar18 + 0x394) = local_68;
            *(undefined4 *)(iVar18 + 0x398) = 0;
            *(float *)(*piVar7 + 0x39c) = local_c;
          }
          uVar9 = uVar9 + 0x50;
          piVar7 = piVar7 + 1;
        } while (uVar9 < 400);
        iVar18 = iVar6;
        if (((local_8c != 0) || (*(int *)(iVar6 + 0x340) == 0)) ||
           (iVar14 = thunk_ServerLink_TruncTickOrTsc(), iVar18 = local_20,
           999 < (uint)(iVar14 - *(int *)(iVar6 + 0x340)))) {
          iVar6 = thunk_ServerLink_TruncTickOrTsc();
          *(int *)(iVar18 + 0x340) = iVar6;
          if (iVar6 == 0) {
            *(undefined4 *)(iVar18 + 0x340) = 1;
          }
          puVar16 = &DAT_00bc82b4;
          local_8 = 7.00649e-45;
          do {
            if (*puVar16 != 0) {
              uVar9 = 0;
              do {
                MinimapFrame_IconDeletingDtor(0);
                uVar9 = uVar9 + 1;
              } while (uVar9 < *puVar16);
            }
            *puVar16 = 0;
            puVar16 = puVar16 + 4;
            local_8 = (float)((int)local_8 + -1);
          } while (local_8 != 0.0);
          uVar9 = 0;
          local_10 = 0.0;
          local_c = 0.0;
          Collide_StoreThreeIfFlag90(&local_c,&local_8c);
          uVar8 = 0x90;
          uVar22 = TheActivePlayerGetter(0x90);
          TheTypedLookup(uVar22,uVar8);
          fVar19 = local_14;
          iVar6 = local_20;
          uVar8 = *(undefined4 *)(local_20 + 0x7c);
          ObjectMgr_WalkChainAcUntilVisitor0();
          do {
            if (*(int *)((int)&DAT_00bc769c + uVar9) != 0) {
              uVar15 = DAT_00bc82f4 + 1;
              if (DAT_00bc82f0 < uVar15) {
                uVar12 = DAT_00bc82fc;
                if (DAT_00bc82fc == 0) {
                  uVar12 = MinimapFrame_ClampPow2OrTen(uVar15);
                }
                if (uVar15 % uVar12 != 0) {
                  uVar15 = (uVar12 - uVar15 % uVar12) + uVar15;
                }
                OBJINFO_SetCapacity(uVar15);
                iVar6 = local_20;
              }
              puVar17 = (undefined4 *)(DAT_00bc82f8 + DAT_00bc82f4 * 0x18);
              if (puVar17 == (undefined4 *)0x0) {
                puVar17 = (undefined4 *)0x0;
                DAT_00bc82f4 = DAT_00bc82f4 + 1;
              }
              else {
                DAT_00bc82f4 = DAT_00bc82f4 + 1;
                puVar17[2] = 0;
                puVar17[3] = 0;
              }
              *puVar17 = *(undefined4 *)((int)&DAT_00bc7660 + uVar9);
              puVar17[1] = *(undefined4 *)((int)&DAT_00bc7664 + uVar9);
              *(undefined1 *)(puVar17 + 4) = 0;
              fVar20 = (float10)(**(code **)(*(int *)(iVar6 + 0x24) + 0x1c))();
              puVar13 = (undefined4 *)
                        MinimapFrame_ProjectBlipXY(local_88,local_84,local_80,fVar19,
                                     *(undefined4 *)((int)&DAT_00bc76a0 + uVar9),
                                     *(undefined4 *)((int)&DAT_00bc76a4 + uVar9),uVar8,(float)fVar20
                                    );
              puVar17[2] = *puVar13;
              puVar17[3] = puVar13[1];
            }
            uVar9 = uVar9 + 0x50;
          } while (uVar9 < 400);
        }
        MinimapFrame_DrawIconLayers(local_90);
        thunk_CGxDevice_PopStateIdStack18();
        CGxDevice_ForwardArgAt70();
        CGxDevice_ForwardArgAt74();
        CGxDevice_StoreViewportIfChangedClamped(local_3c,local_24,local_34,local_60,local_2c,local_38);
      }
    }
  }
  return;
}

