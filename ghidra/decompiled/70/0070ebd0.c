
undefined4 __fastcall M2Model_BuildRuntime(int param_1)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined2 *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 local_f8 [96];
  undefined1 local_98 [96];
  int local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  int *local_10;
  uint local_c;
  int local_8;
  
  iVar10 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  local_14 = *(uint *)(*(int *)(param_1 + 0x30) + 0x138);
  iVar13 = *(int *)(iVar10 + 0x14);
  local_20 = param_1;
  local_8 = iVar10;
  if (iVar13 != 0) {
    puVar8 = (undefined4 *)
             SMem3_AllocThenZeroIfFlag8(iVar13 * 4,s_E__build_buildWoW_Engine_Source__00873240,0x1db,0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar15 = puVar8;
      if (-1 < iVar13 + -1) {
        for (; iVar13 != 0; iVar13 = iVar13 + -1) {
          *puVar15 = 0;
          puVar15 = puVar15 + 1;
        }
      }
    }
    *(undefined4 **)(param_1 + 100) = puVar8;
    if (puVar8 == (undefined4 *)0x0) {
      return 0;
    }
  }
  iVar13 = *(int *)(iVar10 + 0x1c);
  if (iVar13 != 0) {
    puVar8 = (undefined4 *)
             SMem3_AllocThenZeroIfFlag8(iVar13 * 4,s_E__build_buildWoW_Engine_Source__00873240,0x1e3,0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar15 = puVar8;
      if (-1 < iVar13 + -1) {
        for (; iVar13 != 0; iVar13 = iVar13 + -1) {
          *puVar15 = 0;
          puVar15 = puVar15 + 1;
        }
      }
    }
    *(undefined4 **)(param_1 + 0x6c) = puVar8;
    if (puVar8 == (undefined4 *)0x0) {
      return 0;
    }
  }
  iVar13 = *(int *)(iVar10 + 0x34);
  if (iVar13 != 0) {
    piVar9 = (int *)SMem3_AllocThenZeroIfFlag8(iVar13 * 0x118 + 4,s_E__build_buildWoW_Engine_Source__00873240,
                                 0x1eb,0);
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      local_10 = piVar9 + 1;
      *piVar9 = iVar13;
      piVar9 = local_10;
      if (-1 < iVar13 + -1) {
        do {
          M2Bone_Construct();
          iVar13 = iVar13 + -1;
          piVar9 = local_10;
        } while (iVar13 != 0);
      }
    }
    *(int **)(param_1 + 0x90) = piVar9;
    if (piVar9 == (int *)0x0) {
      return 0;
    }
    uVar14 = 0;
    if (*(int *)(local_8 + 0x34) != 0) {
      iVar10 = 0;
      iVar13 = 0;
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x90) + 0xf4 + iVar13) =
             *(undefined4 *)(*(int *)(local_8 + 0x38) + 4 + iVar10);
        uVar14 = uVar14 + 1;
        iVar10 = iVar10 + 0x6c;
        iVar13 = iVar13 + 0x118;
      } while (uVar14 < *(uint *)(local_8 + 0x34));
    }
    iVar13 = M2_AllocAligned();
    *(int *)(param_1 + 0x94) = iVar13;
    iVar10 = local_8;
    if (iVar13 == 0) {
      return 0;
    }
  }
  iVar13 = *(int *)(local_14 + 0x18);
  if (iVar13 != 0) {
    puVar8 = (undefined4 *)
             SMem3_AllocThenZeroIfFlag8(iVar13 * 4,s_E__build_buildWoW_Engine_Source__00873240,0x1fb,0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar15 = puVar8;
      if (-1 < iVar13 + -1) {
        for (; iVar13 != 0; iVar13 = iVar13 + -1) {
          *puVar15 = 1;
          puVar15 = puVar15 + 1;
        }
      }
    }
    *(undefined4 **)(param_1 + 0x98) = puVar8;
    if (puVar8 == (undefined4 *)0x0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      puVar15 = *(undefined4 **)(*(int *)(param_1 + 0x34) + 0x98);
      for (uVar14 = *(uint *)(local_14 + 0x18) & 0x3fffffff; uVar14 != 0; uVar14 = uVar14 - 1) {
        *puVar8 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar8 = puVar8 + 1;
      }
      for (iVar13 = 0; iVar10 = local_8, iVar13 != 0; iVar13 = iVar13 + -1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar15;
        puVar15 = (undefined4 *)((int)puVar15 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
    }
  }
  iVar13 = *(int *)(*(uint *)(iVar10 + 0x50) + 0x18);
  if ((iVar13 != 0) && (local_14 != *(uint *)(iVar10 + 0x50))) {
    puVar8 = (undefined4 *)
             SMem3_AllocThenZeroIfFlag8(iVar13 * 4,s_E__build_buildWoW_Engine_Source__00873240,0x206,0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar15 = puVar8;
      if (-1 < iVar13 + -1) {
        for (; iVar13 != 0; iVar13 = iVar13 + -1) {
          *puVar15 = 1;
          puVar15 = puVar15 + 1;
        }
      }
    }
    *(undefined4 **)(param_1 + 0x9c) = puVar8;
    if (puVar8 == (undefined4 *)0x0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      puVar15 = *(undefined4 **)(*(int *)(param_1 + 0x34) + 0x9c);
      for (uVar14 = *(uint *)(*(int *)(local_8 + 0x50) + 0x18) & 0x3fffffff; uVar14 != 0;
          uVar14 = uVar14 - 1) {
        *puVar8 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar8 = puVar8 + 1;
      }
      for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar15;
        puVar15 = (undefined4 *)((int)puVar15 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
    }
  }
  iVar10 = *(int *)(local_8 + 0x54);
  if (iVar10 != 0) {
    piVar9 = (int *)SMem3_AllocThenZeroIfFlag8(iVar10 * 0x50 + 4,s_E__build_buildWoW_Engine_Source__00873240,0x211
                                 ,0);
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      *piVar9 = iVar10;
      local_10 = piVar9 + 1;
      piVar9 = local_10;
      if (-1 < iVar10 + -1) {
        do {
          M2_ZeroVec3Track();
          M2_ZeroTrack16();
          M2_ZeroTrack16();
          iVar10 = iVar10 + -1;
          piVar9 = local_10;
        } while (iVar10 != 0);
      }
    }
    *(int **)(param_1 + 0xa0) = piVar9;
    if (piVar9 == (int *)0x0) {
      return 0;
    }
  }
  iVar10 = local_8;
  if (*(int *)(local_8 + 0x5c) != 0) {
    iVar13 = SMem3_AllocThenZeroIfFlag8(*(int *)(local_8 + 0x5c) << 2,s_E__build_buildWoW_Engine_Source__00873240,
                          0x219,0);
    *(int *)(param_1 + 0xa4) = iVar13;
    if (iVar13 == 0) {
      return 0;
    }
    uVar14 = 0;
    if (*(int *)(iVar10 + 0x5c) != 0) {
      do {
        if (*(int *)(param_1 + 0x34) == 0) {
          iVar13 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 0x13c) + uVar14 * 4);
        }
        else {
          iVar13 = *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 0xa4) + uVar14 * 4);
        }
        if (iVar13 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = Fastcall_AddRefOrNull();
        }
        *(undefined4 *)(*(int *)(param_1 + 0xa4) + uVar14 * 4) = uVar11;
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)(iVar10 + 0x5c));
    }
  }
  iVar10 = *(int *)(iVar10 + 100);
  if (iVar10 != 0) {
    local_c = SMem3_AllocThenZeroIfFlag8(iVar10 << 5,s_E__build_buildWoW_Engine_Source__00873240,0x227,0);
    if (local_c == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = local_c;
      if (-1 < iVar10 + -1) {
        iVar13 = local_c + 0x10;
        do {
          M2_ZeroVec3();
          *(undefined4 *)(iVar13 + -4) = 0;
          M2_ZeroTrack16();
          iVar13 = iVar13 + 0x20;
          iVar10 = iVar10 + -1;
          uVar14 = local_c;
        } while (iVar10 != 0);
      }
    }
    *(uint *)(param_1 + 0xa8) = uVar14;
    if (uVar14 == 0) {
      return 0;
    }
  }
  iVar10 = *(int *)(local_8 + 0x6c);
  if (iVar10 != 0) {
    local_c = SMem3_AllocThenZeroIfFlag8(iVar10 << 5,s_E__build_buildWoW_Engine_Source__00873240,0x22f,0);
    if (local_c == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = local_c;
      if (-1 < iVar10 + -1) {
        iVar13 = local_c + 0x10;
        do {
          M2_ZeroVec3();
          *(undefined2 *)(iVar13 + -4) = 0;
          M2TexAnim_ZeroTrack16();
          iVar13 = iVar13 + 0x20;
          iVar10 = iVar10 + -1;
          uVar14 = local_c;
        } while (iVar10 != 0);
      }
    }
    *(uint *)(param_1 + 0xac) = uVar14;
    if (uVar14 == 0) {
      return 0;
    }
  }
  iVar10 = *(int *)(local_8 + 0x74);
  if (iVar10 != 0) {
    piVar9 = (int *)SMem3_AllocThenZeroIfFlag8(iVar10 * 0x98 + 4,s_E__build_buildWoW_Engine_Source__00873240,0x237
                                 ,0);
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      *piVar9 = iVar10;
      local_10 = piVar9 + 1;
      piVar9 = local_10;
      if (-1 < iVar10 + -1) {
        do {
          M2_ZeroVec3Track();
          M2TexXform_ZeroQuatTrack();
          M2_ZeroVec3Track();
          iVar10 = iVar10 + -1;
          piVar9 = local_10;
        } while (iVar10 != 0);
      }
    }
    *(int **)(param_1 + 0xb0) = piVar9;
    if (piVar9 == (int *)0x0) {
      return 0;
    }
    iVar10 = M2_AllocAligned();
    *(int *)(param_1 + 0xb4) = iVar10;
    if (iVar10 == 0) {
      return 0;
    }
  }
  iVar10 = *(int *)(local_8 + 0x104);
  if (iVar10 != 0) {
    local_c = SMem3_AllocThenZeroIfFlag8(iVar10 << 5,s_E__build_buildWoW_Engine_Source__00873240,0x244,0);
    if (local_c == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = local_c;
      if (-1 < iVar10 + -1) {
        iVar13 = local_c + 0x10;
        do {
          M2_ZeroVec3();
          *(undefined1 *)(iVar13 + -4) = 0;
          M2Attach_ZeroTrack16();
          iVar13 = iVar13 + 0x20;
          iVar10 = iVar10 + -1;
          uVar14 = local_c;
        } while (iVar10 != 0);
      }
    }
    *(uint *)(param_1 + 0x1c8) = uVar14;
    if (uVar14 == 0) {
      return 0;
    }
  }
  iVar10 = *(int *)(local_8 + 0x114);
  if (iVar10 != 0) {
    local_c = SMem3_AllocThenZeroIfFlag8(iVar10 << 5,s_E__build_buildWoW_Engine_Source__00873240,0x24c,0);
    if (local_c == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = local_c;
      if (-1 < iVar10 + -1) {
        iVar13 = local_c + 0x10;
        do {
          M2_ZeroVec3();
          *(undefined4 *)(iVar13 + -4) = 0;
          M2Event_ZeroTrack16();
          iVar13 = iVar13 + 0x20;
          iVar10 = iVar10 + -1;
          uVar14 = local_c;
        } while (iVar10 != 0);
      }
    }
    *(uint *)(param_1 + 0x1f0) = uVar14;
    if (uVar14 == 0) {
      return 0;
    }
  }
  iVar10 = *(int *)(local_8 + 0x11c);
  if (iVar10 != 0) {
    piVar9 = (int *)SMem3_AllocThenZeroIfFlag8(iVar10 * 0x170 + 4,s_E__build_buildWoW_Engine_Source__00873240,
                                 0x254,0);
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      local_10 = piVar9 + 1;
      *piVar9 = iVar10;
      piVar9 = local_10;
      if (-1 < iVar10 + -1) {
        do {
          M2Light_Construct();
          iVar10 = iVar10 + -1;
          piVar9 = local_10;
        } while (iVar10 != 0);
      }
    }
    *(int **)(param_1 + 0x200) = piVar9;
    if (piVar9 == (int *)0x0) {
      return 0;
    }
    local_c = 0;
    if (*(int *)(local_8 + 0x11c) != 0) {
      local_18 = 0;
      local_14 = 0;
      do {
        puVar17 = (undefined2 *)(*(int *)(local_8 + 0x120) + local_14);
        iVar10 = *(int *)(param_1 + 0x200) + local_18;
        local_10 = (int *)(iVar10 + 0x104);
        M2Light_BindSceneClock(*(undefined4 *)(param_1 + 0x2c));
        LightRec_StoreTypeAndRelink(*puVar17);
        *(undefined4 *)(iVar10 + 0x3c) = 0x3f800000;
        *(undefined4 *)(iVar10 + 0x8c) = 0x3f800000;
        *(undefined1 *)(iVar10 + 0xec) = 1;
        local_c = local_c + 1;
        local_14 = local_14 + 0xd4;
        local_18 = local_18 + 0x170;
      } while (local_c < *(uint *)(local_8 + 0x11c));
    }
  }
  iVar10 = *(int *)(local_8 + 0x124);
  if (iVar10 != 0) {
    piVar9 = (int *)SMem3_AllocThenZeroIfFlag8(iVar10 * 0x84 + 4,s_E__build_buildWoW_Engine_Source__00873240,0x269
                                 ,0);
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar16 = piVar9 + 1;
      *piVar9 = iVar10;
      piVar9 = piVar16;
      local_10 = piVar16;
      if (-1 < iVar10 + -1) {
        do {
          M2_ZeroVec3Track();
          M2_ZeroVec3Track();
          M2_ZeroFloatTrack();
          piVar16[0x20] = 0;
          piVar16 = piVar16 + 0x21;
          iVar10 = iVar10 + -1;
          piVar9 = local_10;
        } while (iVar10 != 0);
      }
    }
    *(int **)(param_1 + 0x3c4) = piVar9;
    if (piVar9 == (int *)0x0) {
      return 0;
    }
    local_c = 0;
    if (*(int *)(local_8 + 0x124) != 0) {
      local_1c = 0;
      local_18 = 0;
      do {
        iVar10 = *(int *)(local_8 + 0x128) + local_18;
        uVar11 = HCAMERA_Create();
        SoundFileRecord_ResetType6Triple(*(undefined4 *)(iVar10 + 4));
        SoundFileRecord_ResetType6Triple(*(undefined4 *)(iVar10 + 0xc));
        SoundFileRecord_ResetType6Triple(*(undefined4 *)(iVar10 + 8));
        *(undefined4 *)(*(int *)(param_1 + 0x3c4) + 0x80 + local_1c) = uVar11;
        local_1c = local_1c + 0x84;
        local_c = local_c + 1;
        local_18 = local_18 + 0x7c;
      } while (local_c < *(uint *)(local_8 + 0x124));
    }
  }
  iVar10 = *(int *)(local_8 + 0x134);
  if (iVar10 != 0) {
    piVar9 = (int *)SMem3_AllocThenZeroIfFlag8(iVar10 * 0xd0 + 4,s_E__build_buildWoW_Engine_Source__00873240,0x27d
                                 ,0);
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      *piVar9 = iVar10;
      local_10 = piVar9 + 1;
      piVar9 = local_10;
      if (-1 < iVar10 + -1) {
        do {
          M2_ZeroVec3Track();
          M2_ZeroFloatTrack();
          M2_ZeroFloatTrack();
          M2_ZeroFloatTrack();
          M2Ribbon_ZeroTexSlot();
          M2_ZeroByteTrack();
          iVar10 = iVar10 + -1;
          piVar9 = local_10;
        } while (iVar10 != 0);
      }
    }
    iVar10 = local_8;
    *(int **)(param_1 + 0x3c8) = piVar9;
    if (piVar9 == (int *)0x0) {
      return 0;
    }
    puVar8 = (undefined4 *)
             SMem3_AllocThenZeroIfFlag8(*(int *)(local_8 + 0x134) << 2,s_E__build_buildWoW_Engine_Source__00873240
                          ,0x282,0);
    *(undefined4 **)(param_1 + 0x3cc) = puVar8;
    if (puVar8 == (undefined4 *)0x0) {
      return 0;
    }
    for (uVar14 = *(uint *)(iVar10 + 0x134) & 0x3fffffff; uVar14 != 0; uVar14 = uVar14 - 1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    for (iVar13 = 0; iVar13 != 0; iVar13 = iVar13 + -1) {
      *(undefined1 *)puVar8 = 0;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    local_14 = 0;
    if (*(int *)(iVar10 + 0x134) != 0) {
      local_1c = 0;
      local_18 = 0;
      do {
        iVar13 = *(int *)(local_8 + 0x138) + local_18;
        iVar10 = SMem3_AllocThenZeroIfFlag8(0x168,s_E__build_buildWoW_Engine_Source__00873240,0x28e,0);
        if (iVar10 == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = CRibbonEmitter_InitFields();
        }
        *(int *)(*(int *)(param_1 + 0x3cc) + local_14 * 4) = iVar10;
        if (iVar10 == 0) {
          return 0;
        }
        if ((DAT_00cf045c & 1) == 0) {
          DAT_00cf045c = DAT_00cf045c | 1;
          DAT_00cf04b0 = 0;
          DAT_00cf04b4 = 0;
          DAT_00cf04b8 = 0;
          DAT_00cf04bc = 0;
          Crt_AtexitMapOnexitResult(HTEXTURE_FreeStatic);
        }
        if ((DAT_00cf045c & 2) == 0) {
          DAT_00cf045c = DAT_00cf045c | 2;
          DAT_00cf044c = 0;
          DAT_00cf0450 = 0;
          DAT_00cf0454 = 0;
          DAT_00cf0458 = 0;
          Crt_AtexitMapOnexitResult(CRibbonMat_FreeStatic);
        }
        if ((DAT_00cf045c & 4) == 0) {
          DAT_00cf045c = DAT_00cf045c | 4;
          DAT_00cf0460 = 0;
          DAT_00cf0464 = 0;
          DAT_00cf0468 = 0;
          DAT_00cf046c = 0;
          Crt_AtexitMapOnexitResult(SMem3_FreeGlobal_cf0468_TagI);
        }
        uVar14 = *(uint *)(iVar13 + 0x14);
        if ((DAT_00cf04b4 < uVar14) && (DAT_00cf04b0 < uVar14)) {
          iVar10 = DAT_00cf04bc;
          if (DAT_00cf04bc == 0) {
            iVar10 = M2RibbonTex_AllocStep(uVar14);
          }
          uVar11 = M2Model_AlignUpToMultiple(uVar14,iVar10);
          M2_HTEXTURE_SetCapacity(uVar11);
        }
        uVar5 = *(uint *)(iVar13 + 0x14);
        DAT_00cf04b4 = uVar14;
        if (DAT_00cf0450 < uVar5) {
          uVar14 = DAT_00cf0450;
          if (DAT_00cf044c < uVar5) {
            iVar10 = DAT_00cf0458;
            if (DAT_00cf0458 == 0) {
              iVar10 = CRibbonMat_AllocStep(uVar5);
            }
            uVar11 = CRibbonMat_RoundCapacity(uVar5,iVar10);
            CRibbonMat_Reserve(uVar11);
            uVar14 = DAT_00cf0450;
          }
          while (local_c = uVar14, local_c < uVar5) {
            if (DAT_00cf0454 + local_c * 8 != 0) {
              CRibbonMat_InitFlags();
            }
            uVar14 = local_c + 1;
          }
        }
        uVar14 = *(uint *)(iVar13 + 0x14);
        DAT_00cf0450 = uVar5;
        if ((DAT_00cf0464 < uVar14) && (DAT_00cf0460 < uVar14)) {
          iVar10 = DAT_00cf046c;
          if (DAT_00cf046c == 0) {
            iVar10 = ArrayGrow_Pow2Cap64(uVar14);
          }
          uVar11 = ArrayGrow_AlignUp(uVar14,iVar10);
          PtrVec_I_SetCapExact(uVar11);
        }
        uVar5 = local_14;
        uVar12 = 0;
        DAT_00cf0464 = uVar14;
        if (*(int *)(iVar13 + 0x14) != 0) {
          do {
            *(undefined4 *)(DAT_00cf04b8 + uVar12 * 4) =
                 *(undefined4 *)
                  (*(int *)(param_1 + 0xa4) +
                  (uint)*(ushort *)(*(int *)(iVar13 + 0x18) + uVar12 * 2) * 4);
            *(undefined4 *)(DAT_00cf0468 + uVar12 * 4) =
                 *(undefined4 *)
                  ((uint)*(ushort *)(*(int *)(iVar13 + 0x18) + uVar12 * 2) * 0x10 +
                  *(int *)(local_8 + 0x60));
            puVar1 = (ushort *)
                     (*(int *)(local_8 + 0x88) +
                     (uint)*(ushort *)(*(int *)(iVar13 + 0x20) + uVar12 * 2) * 4);
            *(uint *)(DAT_00cf0454 + uVar12 * 8) =
                 (byte)~(byte)*puVar1 & 1 | *(uint *)(DAT_00cf0454 + uVar12 * 8) & 0xfffffffe;
            *(uint *)(DAT_00cf0454 + uVar12 * 8) =
                 (byte)~(byte)*puVar1 & 2 | *(uint *)(DAT_00cf0454 + uVar12 * 8) & 0xfffffffd;
            *(uint *)(DAT_00cf0454 + uVar12 * 8) =
                 (byte)~(byte)*puVar1 >> 1 & 4 | *(uint *)(DAT_00cf0454 + uVar12 * 8) & 0xfffffffb;
            *(uint *)(DAT_00cf0454 + uVar12 * 8) =
                 (byte)~(byte)*puVar1 >> 1 & 8 | *(uint *)(DAT_00cf0454 + uVar12 * 8) & 0xfffffff7;
            uVar14 = *(uint *)(DAT_00cf0454 + uVar12 * 8);
            *(uint *)(DAT_00cf0454 + uVar12 * 8) =
                 uVar14 ^ ((uint)(ushort)~*puVar1 << 2 ^ uVar14) & 0x10;
            *(undefined4 *)(DAT_00cf0454 + 4 + uVar12 * 8) =
                 *(undefined4 *)(&DAT_00812044 + (uint)puVar1[1] * 4);
            uVar12 = uVar12 + 1;
            param_1 = local_20;
          } while (uVar12 < *(uint *)(iVar13 + 0x14));
        }
        local_30 = 0;
        local_2c = 0;
        local_28 = 0x3f800000;
        local_24 = 0x3f800000;
        local_10 = (int *)0xffffffff;
        M2Ribbon_BuildMesh(*(undefined4 *)(iVar13 + 0x94),*(undefined4 *)(iVar13 + 0x98),&local_10,
                     &DAT_00cf04b0,&DAT_00cf044c,&DAT_00cf0460,&local_30,
                     *(undefined2 *)(iVar13 + 0xa0),*(undefined2 *)(iVar13 + 0xa2));
        M2Ribbon_SetGravity(*(undefined4 *)(iVar13 + 0x9c));
        M2Model_SetFlag148Bit2(0);
        *(undefined1 *)(*(int *)(param_1 + 0x3c8) + 0xbc + local_1c) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x3c8) + 0x3c + local_1c) = 0x3f800000;
        local_1c = local_1c + 0xd0;
        local_14 = uVar5 + 1;
        local_18 = local_18 + 0xdc;
      } while (local_14 < *(uint *)(local_8 + 0x134));
    }
  }
  iVar10 = *(int *)(local_8 + 0x13c);
  if (iVar10 != 0) {
    local_10 = (int *)SMem3_AllocThenZeroIfFlag8(iVar10 * 0x16c,s_E__build_buildWoW_Engine_Source__00873240,0x2c7,
                                   0);
    if (local_10 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = local_10;
      if (-1 < iVar10 + -1) {
        piVar16 = local_10 + 0x10;
        do {
          M2_ZeroFloatTrack();
          M2_ZeroFloatTrack();
          M2_ZeroFloatTrack();
          M2_ZeroFloatTrack();
          M2_ZeroFloatTrack();
          M2_ZeroFloatTrack();
          M2_ZeroFloatTrack();
          M2_ZeroFloatTrack();
          M2_ZeroFloatTrack();
          M2_ZeroFloatTrack();
          M2_ZeroByteTrack();
          piVar16[0x48] = 1;
          piVar16[0x49] = 1;
          piVar16[0x4a] = 0;
          piVar16 = piVar16 + 0x5b;
          iVar10 = iVar10 + -1;
          piVar9 = local_10;
        } while (iVar10 != 0);
      }
    }
    *(int **)(param_1 + 0x3d0) = piVar9;
    if (piVar9 == (int *)0x0) {
      return 0;
    }
    puVar8 = (undefined4 *)
             SMem3_AllocThenZeroIfFlag8(*(int *)(local_8 + 0x13c) << 2,s_E__build_buildWoW_Engine_Source__00873240
                          ,0x2cc,0);
    *(undefined4 **)(param_1 + 0x3d4) = puVar8;
    if (puVar8 == (undefined4 *)0x0) {
      return 0;
    }
    for (uVar14 = *(uint *)(local_8 + 0x13c) & 0x3fffffff; uVar14 != 0; uVar14 = uVar14 - 1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
      *(undefined1 *)puVar8 = 0;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    local_14 = 0;
    if (*(int *)(local_8 + 0x13c) != 0) {
      local_c = 0;
      local_1c = 0;
      do {
        local_38 = *(int *)(param_1 + 0x3d0) + local_c;
        iVar10 = *(int *)(local_8 + 0x140) + local_1c;
        sVar4 = *(short *)(iVar10 + 0x2a);
        if (sVar4 == 1) {
          iVar13 = SMem3_AllocThenZeroIfFlag8(0x2a0,s_E__build_buildWoW_Engine_Source__00873240,0x2dd,0);
          if (iVar13 == 0) {
            return 0;
          }
          piVar9 = (int *)CParticleEmitter2_CtorType1();
        }
        else if (sVar4 == 2) {
          iVar13 = SMem3_AllocThenZeroIfFlag8(0x2a4,s_E__build_buildWoW_Engine_Source__00873240,0x2e1,0);
          if (iVar13 == 0) {
            return 0;
          }
          piVar9 = (int *)CParticleEmitter2_CtorType2();
        }
        else {
          if (sVar4 != 3) {
            return 0;
          }
          iVar13 = SMem3_AllocThenZeroIfFlag8(0x2d0,s_E__build_buildWoW_Engine_Source__00873240,0x2e5,0);
          if (iVar13 == 0) {
            return 0;
          }
          piVar9 = (int *)CParticleEmitter2_CtorType3();
        }
        if (piVar9 == (int *)0x0) {
          return 0;
        }
        *(int **)(*(int *)(param_1 + 0x3d4) + local_14 * 4) = piVar9;
        M2Model_SetFlag1acBit0(0,1);
        (**(code **)(*piVar9 + 0x28))(**(undefined4 **)(iVar10 + 0xf4));
        M2Model_SetDword17c(**(undefined4 **)(iVar10 + 0x4c));
        M2Model_SetDword184(**(undefined4 **)(iVar10 + 0x68));
        (**(code **)(*piVar9 + 0x20))(**(undefined4 **)(iVar10 + 0x84));
        (**(code **)(*piVar9 + 0x24))(**(undefined4 **)(iVar10 + 0xa0));
        M2Model_SetDword180(**(undefined4 **)(iVar10 + 0xbc));
        M2Model_SetFloatAcDirty(**(undefined4 **)(iVar10 + 0xd8));
        (**(code **)(*piVar9 + 0x18))(**(undefined4 **)(iVar10 + 0x110));
        (**(code **)(*piVar9 + 0x1c))(**(undefined4 **)(iVar10 + 300));
        M2Model_SetFloat188OrZero(**(undefined4 **)(iVar10 + 0x148));
        if ((*(byte *)(iVar10 + 4) & 0x10) != 0) {
          piVar9[0x6b] = piVar9[0x6b] & 0xfffffeffU ^ 0x100;
        }
        if ((*(byte *)(iVar10 + 4) & 0x40) != 0) {
          piVar9[0x6b] = piVar9[0x6b] & 0xfffffbffU ^ 0x400;
        }
        if ((*(byte *)(iVar10 + 4) & 0x20) != 0) {
          piVar9[0x6b] = piVar9[0x6b] & 0xfffffdffU ^ 0x200;
        }
        if ((*(uint *)(iVar10 + 4) & 0x800) != 0) {
          piVar9[0x6b] = piVar9[0x6b] & 0xffffefffU ^ 0x1000;
        }
        if ((*(uint *)(iVar10 + 4) & 0x1000) != 0) {
          piVar9[0x6b] = piVar9[0x6b] & 0xffffdfffU ^ 0x2000;
        }
        if (*(short *)(iVar10 + 0x2a) == 2) {
          if (*(char *)(iVar10 + 4) < '\0') {
            piVar9[0x6b] = piVar9[0x6b] & 0xfffff7ffU ^ 0x800;
          }
          if ((*(uint *)(iVar10 + 4) & 0x100) != 0) {
            piVar9[0x6b] = piVar9[0x6b] & 0xffffbfffU ^ 0x4000;
          }
        }
        if ((*(uint *)(iVar10 + 4) & 0x200) != 0) {
          piVar9[0x6b] = piVar9[0x6b] & 0xffff7fffU ^ 0x8000;
        }
        if ((*(uint *)(iVar10 + 4) & 0x2000) != 0) {
          piVar9[0x6b] = piVar9[0x6b] & 0xfffdffffU ^ 0x20000;
        }
        if ((*(uint *)(iVar10 + 4) & 0x4000) != 0) {
          piVar9[0x6b] = piVar9[0x6b] & 0xfffbffffU ^ 0x40000;
        }
        if ((char)((uint)*(undefined4 *)(iVar10 + 4) >> 8) < '\0') {
          M2Model_SetFlag1acBit0(0,1);
        }
        local_18 = CONCAT31(local_18._1_3_,(char)(*(uint *)(iVar10 + 4) >> 10)) & 0xffffff01;
        sVar4 = *(short *)(iVar10 + 0x2c);
        if (sVar4 == 0) {
          uVar11 = *(undefined4 *)(iVar10 + 0x17c);
          uVar19 = 0;
LAB_0070fc8b:
          uVar18 = 1;
LAB_0070fc8d:
          M2Particle_SetHeadTail(uVar18,uVar19,uVar11,local_18);
        }
        else {
          if (sVar4 == 1) {
            uVar11 = *(undefined4 *)(iVar10 + 0x17c);
            uVar19 = 1;
            uVar18 = 0;
            goto LAB_0070fc8d;
          }
          if (sVar4 == 2) {
            uVar11 = *(undefined4 *)(iVar10 + 0x17c);
            uVar19 = 1;
            goto LAB_0070fc8b;
          }
        }
        uVar14 = local_24 | 7;
        local_28 = 0;
        switch(*(undefined2 *)(iVar10 + 0x28)) {
        case 1:
          local_28 = 1;
          uVar14 = local_24 | 7;
          break;
        case 2:
          local_28 = 2;
          uVar14 = uVar14 & 0xfffffffb;
          break;
        case 4:
          local_28 = 3;
          uVar14 = uVar14 & 0xfffffffb;
          break;
        case 5:
          local_28 = 4;
          uVar14 = uVar14 & 0xfffffffb;
          break;
        case 6:
          local_28 = 5;
          uVar14 = uVar14 & 0xfffffffb;
        }
        uVar14 = uVar14 ^ (~*(uint *)(iVar10 + 4) ^ uVar14) & 1;
        local_24 = uVar14 ^ (~*(uint *)(iVar10 + 4) >> 2 ^ uVar14) & 2;
        if ((*(byte *)(iVar10 + 4) & 2) != 0) {
          M2Particle_SetCameraSort(1);
        }
        M2Particle_SetTexGrid(*(undefined2 *)(iVar10 + 0x30),*(undefined2 *)(iVar10 + 0x32));
        M2Particle_SetBlendTexture(&local_28,
                     *(undefined4 *)
                      (*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(iVar10 + 0x16) * 4));
        CParticleEmitter2_InitDefaults();
        CParticleEmitter2_InitDefaults();
        M2ParticleSeg_SetLifeFrac(0,*(undefined4 *)(iVar10 + 0x14c));
        M2ParticleSeg_SetLifeFrac(*(undefined4 *)(iVar10 + 0x14c),0x3f800000);
        local_34 = (uint)*(ushort *)(iVar10 + 0x16c);
        M2ParticleSeg_SetCellMode((float)local_34);
        local_34 = (uint)*(ushort *)(iVar10 + 0x172);
        M2ParticleSeg_SetCellMode((float)local_34);
        if (*(int *)(iVar10 + 0xd4) == 0) {
          local_20 = 0;
        }
        else {
          local_20 = **(int **)(iVar10 + 0xd8);
        }
        M2Model_SetEmitterCellScale(local_20);
        if (*(int *)(iVar10 + 0xd4) == 0) {
          local_10 = (int *)0x0;
        }
        else {
          local_10 = (int *)**(int **)(iVar10 + 0xd8);
        }
        M2Model_SetEmitterCellScale(local_10);
        uVar11 = *(undefined4 *)(iVar10 + 0x154);
        uVar19 = uVar11;
        M2Model_CopyFirstDword(iVar10 + 0x150);
        M2ParticleSeg_SetColor(uVar11,uVar19);
        uVar11 = *(undefined4 *)(iVar10 + 0x158);
        uVar19 = uVar11;
        M2Model_CopyFirstDword(iVar10 + 0x154);
        M2ParticleSeg_SetColor(uVar11,uVar19);
        M2ParticleSeg_SetHeadCells(*(undefined2 *)(iVar10 + 0x168),*(undefined2 *)(iVar10 + 0x16a));
        M2ParticleSeg_SetHeadCells(*(undefined2 *)(iVar10 + 0x16e),*(undefined2 *)(iVar10 + 0x170));
        M2ParticleSeg_SetTailCells(*(undefined2 *)(iVar10 + 0x174),*(undefined2 *)(iVar10 + 0x176));
        M2ParticleSeg_SetTailCells(*(undefined2 *)(iVar10 + 0x178),*(undefined2 *)(iVar10 + 0x17a));
        M2ParticleSeg_SetSize(*(undefined4 *)(iVar10 + 0x15c),*(undefined4 *)(iVar10 + 0x160));
        M2ParticleSeg_SetSize(*(undefined4 *)(iVar10 + 0x160),*(undefined4 *)(iVar10 + 0x164));
        M2Particle_CopySegment(0,local_98);
        M2Particle_CopySegment(1,local_f8);
        piVar9[0x6c] = *(int *)(iVar10 + 0x180);
        piVar9[0x6d] = *(int *)(iVar10 + 0x184);
        fVar2 = *(float *)(iVar10 + 0x18c);
        fVar3 = *(float *)(iVar10 + 0x188);
        piVar9[0x6e] = (int)fVar3;
        piVar9[0x6f] = (int)fVar2;
        piVar9[0x70] = (int)(fVar2 - fVar3);
        piVar9[0x71] = *(int *)(iVar10 + 400);
        fVar2 = *(float *)(iVar10 + 0x19c);
        fVar3 = *(float *)(iVar10 + 0x1a8);
        piVar9[0x72] = (int)fVar2;
        piVar9[0x73] = (int)(fVar3 - fVar2);
        fVar2 = *(float *)(iVar10 + 0x1a0);
        fVar3 = *(float *)(iVar10 + 0x1ac);
        piVar9[0x74] = (int)fVar2;
        piVar9[0x75] = (int)(fVar3 - fVar2);
        fVar2 = *(float *)(iVar10 + 0x1a4);
        fVar3 = *(float *)(iVar10 + 0x1b0);
        piVar9[0x76] = (int)fVar2;
        piVar9[0x77] = (int)(fVar3 - fVar2);
        piVar9[0x78] = *(int *)(iVar10 + 0x194);
        piVar9[99] = *(int *)(iVar10 + 0x198);
        iVar13 = *(int *)(iVar10 + 0x1c0);
        piVar9[0x79] = *(int *)(iVar10 + 0x1b4);
        piVar9[0x7a] = *(int *)(iVar10 + 0x1b8);
        iVar6 = *(int *)(iVar10 + 0x1bc);
        piVar9[0x7c] = iVar13;
        piVar9[0x7b] = iVar6;
        M2Particle_FitSegment(*(undefined4 *)(iVar10 + 0x1c4),*(undefined4 *)(iVar10 + 0x1c8),
                     *(undefined4 *)(iVar10 + 0x1cc),*(undefined4 *)(iVar10 + 0x1d0));
        if (*(short *)(iVar10 + 0x2a) == 3) {
          thunk_TaxiArcLength(*(undefined4 *)(iVar10 + 0x1d8),*(undefined4 *)(iVar10 + 0x1d4));
        }
        pcVar7 = *(char **)(iVar10 + 0x1c);
        if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
          M2Particle_LoadSpawnModel(*(undefined4 *)(param_1 + 0x2c),pcVar7);
        }
        pcVar7 = *(char **)(iVar10 + 0x24);
        if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
          M2Particle_BindChildEmitters(*(undefined4 *)(param_1 + 0x2c),pcVar7);
        }
        local_c = local_c + 0x16c;
        *(undefined1 *)(local_38 + 0x14c) = 1;
        local_14 = local_14 + 1;
        local_1c = local_1c + 0x1f8;
      } while (local_14 < *(uint *)(local_8 + 0x13c));
    }
  }
  if ((((*(byte *)(param_1 + 4) & 2) == 0) && (1 < *(uint *)(*(int *)(param_1 + 0x30) + 0x160))) &&
     ((*(int *)(param_1 + 0x34) == 0 || (*(int *)(*(int *)(param_1 + 0x34) + 0xb8) != 0)))) {
    uVar11 = 1;
  }
  else {
    uVar11 = 0;
  }
  *(undefined4 *)(param_1 + 0xb8) = uVar11;
  if (*(int *)(param_1 + 0x34) != 0) {
    M2Model_Release();
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  piVar9 = (int *)(param_1 + 0x1dc);
  iVar10 = *(int *)(param_1 + 0x1dc);
  while (iVar10 != 0) {
    uVar14 = M2Model_LookupU16OrFFFF();
    if ((uVar14 & 0xffff) == 0xffff) {
      M2SceneNode_UnlinkAndRelease();
    }
    else {
      *(uint *)(*piVar9 + 0x1d4) = uVar14 & 0xffff;
      piVar9 = (int *)(*piVar9 + 0x1e4);
    }
    iVar10 = *piVar9;
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  puVar17 = (undefined2 *)M2Model_ResolveSeqIndex(&local_38,0);
  iVar10 = M2Model_HasAnimId(*puVar17);
  if (iVar10 == 0) {
    uVar11 = **(undefined4 **)(local_8 + 0x20);
  }
  else {
    uVar11 = 0;
  }
  CommandOpcode(0xffffffff,uVar11,0,0,0x3f800000,0,1);
  uVar11 = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc);
  puVar8 = *(undefined4 **)(param_1 + 0x38);
  while (puVar8 != (undefined4 *)0x0) {
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc) = puVar8[2];
    switch(*puVar8) {
    case 0:
      M2Model_ReplaceTexture(puVar8[3],puVar8[4]);
      break;
    case 1:
      M2Model_SetGeosetRange(puVar8[3],puVar8[4],puVar8[5]);
      break;
    case 2:
      M2Model_RebuildBatches();
      break;
    case 3:
      M2Model_SetBoneFlags(puVar8[3],puVar8[4],puVar8[5]);
      break;
    case 4:
      CommandOpcode(puVar8[3],puVar8[4],puVar8[5],puVar8[6],puVar8[7],puVar8[8],puVar8[9]);
      break;
    case 5:
      Opcode(puVar8[3],puVar8[4]);
      break;
    case 6:
      Opcode(puVar8[3],puVar8[4]);
      break;
    case 7:
      M2Model_SetBoneMatrix(puVar8[3],puVar8 + 4);
      break;
    case 8:
      Opcode(puVar8[3],puVar8[4]);
      break;
    case 9:
      M2Model_TickEvents(puVar8[3]);
    }
    *(undefined4 *)(param_1 + 0x38) = puVar8[1];
    ReleaseAndDeleteAtZero_IfSlot0Null();
    SMem3_FreeLockedAlways1(puVar8,s_delete_0082e1f8,0xffffffff,0);
    puVar8 = *(undefined4 **)(param_1 + 0x38);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc) = uVar11;
  CM2Model_InvokeReadyCallbackChain();
  return 1;
}

