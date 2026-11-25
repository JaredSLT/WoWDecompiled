
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall PortraitButton_BuildModel(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  float fVar5;
  uint *puVar6;
  float10 fVar7;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_3d;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  uint local_20;
  float local_1c;
  uint *local_14;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (((DAT_00c0cdd4 & 1) != 0) || (uVar2 = DAT_00c0cdd4, DAT_00c0cdd4 == 0)) {
      uVar2 = 0;
    }
    for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
      if ((*(int *)(uVar2 + 8) == **(int **)(param_2 + 8)) &&
         (*(int *)(uVar2 + 0xc) == (*(int **)(param_2 + 8))[1])) {
        return;
      }
    }
    puVar6 = *(uint **)(param_2 + 8);
    local_3c = param_2;
    local_24 = param_1;
    if ((puVar6[2] >> 4 & 1) == 0) {
      uVar2 = *(uint *)(*(int *)(param_2 + 0x110) + 500);
      if (DAT_00c0ceac != 0xffffffff) {
        puVar6 = *(uint **)(DAT_00c0cea4 + (uVar2 & DAT_00c0ceac) * 0xc + 8);
        if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
          puVar6 = (uint *)0x0;
        }
        while ((((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0))) {
          if (*puVar6 == uVar2) {
            CSimpleFrame_SetTextureRefCC(puVar6[6]);
            return;
          }
          iVar3 = UNITPORTRAIT_LinkAtOffset(puVar6);
          puVar6 = *(uint **)(iVar3 + 4);
        }
      }
    }
    else {
      uVar2 = *puVar6;
      local_1c = (float)puVar6[1];
      if (DAT_00c0ce84 != 0xffffffff) {
        puVar6 = *(uint **)(DAT_00c0ce7c + (DAT_00c0ce84 & uVar2) * 0xc + 8);
        if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
          puVar6 = (uint *)0x0;
        }
        while( true ) {
          if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) goto LAB_005250f5;
          if ((*puVar6 == uVar2) &&
             ((param_2 = local_3c, puVar6[6] == uVar2 && ((float)puVar6[7] == local_1c)))) break;
          iVar3 = PLAYERPORTRAIT_LinkAtOffset(puVar6);
          puVar6 = *(uint **)(iVar3 + 4);
        }
        if ((char)puVar6[8] == '\0') {
          CSimpleFrame_SetTextureRefCC(puVar6[9]);
          return;
        }
      }
    }
LAB_005250f5:
    iVar3 = CGxDevice_ReturnDwordF30IfDevice();
    if (((((iVar3 == 0) || (iVar3 = ReturnFieldF2c_IfC0ed38(), iVar3 == 0)) || (*(int *)(param_2 + 0xcd0) != 0)
         ) || (*(int *)(param_2 + 0xccc) != 0)) ||
       (((*(int *)(param_2 + 0xd30) != 0 && (cVar1 = CharacterBaseSkin_RebuildSections(0), cVar1 == '\0')) ||
        ((*(int *)(param_2 + 0xd8) == 0 || (iVar3 = CM2Model_RequireTexturesAndChildren(0,1), iVar3 == 0)))))) {
      local_20 = **(undefined4 **)(param_2 + 8);
      local_1c = (float)(*(undefined4 **)(param_2 + 8))[1];
      PortraitButton_WatchGuid();
    }
    else {
      iVar3 = M2Model_GetHeaderDword124();
      if (iVar3 == 0) {
        CSimpleTexture_LoadPathOrKeepCc(&DAT_00882748,0,DAT_00878cf0,0);
        return;
      }
      local_54 = 0.0;
      local_50 = 0.0;
      local_4c = 0.0;
      local_48 = 0.0;
      CGxDevice_ForwardArgAt60();
      local_14 = (uint *)(local_48 - local_50);
      local_38 = local_4c - local_54;
      fVar7 = (float10)GetScreenWidth_MulByScaleX(0x3f800000);
      local_1c = (float)(((float10)_DAT_00808de4 / (float10)(float)local_14) * fVar7);
      fVar7 = (float10)scaleY(0x3f800000);
      local_44 = (float)fVar7;
      fVar7 = (float10)scaleY(0x3f800000);
      local_14 = (uint *)(float)fVar7;
      fVar7 = (float10)scaleY(0x3f800000);
      local_30 = 0.0;
      local_2c = local_44;
      local_28 = local_1c;
      local_34 = (float)((float10)(float)local_14 -
                        (fVar7 / (float10)local_38) * (float10)_DAT_00808de4);
      local_44 = (float)M2Cache_CreateScene();
      if (local_44 != 0.0) {
        iVar3 = M2Scene_CreateChild(*(undefined4 *)(param_2 + 0xd8),0);
        if (iVar3 == 0) {
          M2Scene_Release();
          return;
        }
        Unit_C_ReleaseSceneNodesResetColor();
        local_14 = (uint *)M2Model_CameraField80ByU16Lookup(0);
        CommandOpcode(0xffffffff,0,0,0,0x3f800000,0,1);
        thunk_CGxDevice_CopyMatrixF50();
        thunk_CGxDevice_CopyMatrixAtIndex1ac0();
        thunk_CGxDevice_ReadViewportFloats(&local_58,&local_60,&local_6c,&local_64);
        local_38 = (float)CGxDevice_TestBit269c_IndexLt10();
        CGxDevice_Vtable9cIfIndexLe9();
        local_1c = (local_28 - local_30) / (local_2c - local_34);
        HTEXTBLOCK_StoreDividedXY(local_30,local_34);
        HTEXTBLOCK_StoreDividedXY(local_28,local_2c);
        if ((DAT_00c0cee8 & 1) == 0) {
          DAT_00c0cee8 = DAT_00c0cee8 | 1;
          _DAT_00c0cde0 = 0x3f800000;
          _DAT_00c0cde4 = 0;
          _DAT_00c0cde8 = 0;
          _DAT_00c0cdec = 0;
          _DAT_00c0cdf0 = 0;
          _DAT_00c0cdf4 = 0x3f800000;
          _DAT_00c0cdf8 = 0;
          _DAT_00c0cdfc = 0;
          _DAT_00c0ce00 = 0;
          _DAT_00c0ce04 = 0;
          _DAT_00c0ce08 = 0x3f800000;
          _DAT_00c0ce0c = 0;
          _DAT_00c0ce10 = 0;
          _DAT_00c0ce14 = 0;
          _DAT_00c0ce18 = 0;
          _DAT_00c0ce1c = 0x3f800000;
          Crt_AtexitMapOnexitResult(RetOnly_115);
        }
        local_78 = 0;
        local_74 = 0;
        local_70 = 0;
        local_94 = 0;
        local_90 = 0;
        local_8c = 0;
        CM2Model_RequireLoadedChildren(1,1);
        M2Model_LinkOrUnlinkAt44(1);
        local_a0 = 0;
        local_9c = 0;
        local_98 = 0;
        M2Scene_DrawBuildBatches(&local_a0);
        SoundFileRecord_CopyType3Vec3(&local_78);
        SoundFileRecord_CopyType3Vec3(&local_94);
        CGxDevice_PerspLookAtOrErr57(0);
        CGxDevice_StoreViewportIfChangedClamped(local_30,local_28,local_34,local_2c,0,0x3f800000);
        PortraitButton_ForwardAt64(0);
        CGxDevice_ForwardArgAt6c();
        CM2Model_RequireTexturesAndChildren(1,1);
        M2Model_LinkOrUnlinkAt44(1);
        M2Model_StoreField1d8Or50(1);
        WEntity_StorePair3bc(LightState_AccumGrayAmbientWhiteDir,0);
        M2Scene_DrawBuildBatches(&local_78);
        CM2_Stamp148_FillMinus1_ThenField4c(0);
        CM2_Stamp148_FillMinus1_ThenField4c(1);
        puVar6 = *(uint **)(local_3c + 8);
        if ((puVar6[2] >> 4 & 1) == 0) {
          local_1c = *(float *)(*(int *)(local_3c + 0x110) + 500);
          local_14 = (uint *)UNITPORTRAIT_InsertOrGrow(local_1c,0,0);
          *local_14 = (uint)local_1c;
          *(undefined1 *)(local_14 + 5) = local_3d;
          local_14 = local_14 + 6;
        }
        else {
          uVar2 = *puVar6;
          local_1c = (float)puVar6[1];
          local_20 = uVar2;
          if (DAT_00c0ce84 != 0xffffffff) {
            puVar6 = *(uint **)(DAT_00c0ce7c + 8 + (uVar2 & DAT_00c0ce84) * 0xc);
            if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
              puVar6 = (uint *)0x0;
            }
            while ((((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0))) {
              if ((*puVar6 == uVar2) && ((puVar6[6] == local_20 && ((float)puVar6[7] == local_1c))))
              {
                *(undefined1 *)(puVar6 + 8) = 0;
                local_14 = puVar6 + 9;
                goto LAB_0052573f;
              }
              iVar3 = PLAYERPORTRAIT_LinkAtOffset(puVar6);
              puVar6 = *(uint **)(iVar3 + 4);
            }
          }
          local_14 = (uint *)PLAYERPORTRAIT_InsertOrGrow(uVar2,0,0);
          *local_14 = uVar2;
          local_14[6] = local_20;
          local_14[7] = (uint)local_1c;
          local_14 = local_14 + 9;
        }
LAB_0052573f:
        local_88 = 0;
        local_84 = 0;
        local_80 = 0x40;
        local_7c = 0x40;
        PortraitButton_ForwardAt48();
        CGxDevice_ForwardArgAt6c();
        iVar3 = TempPortraitAlphaMask_Load();
        uVar2 = 0;
        if (local_14[2] != 0) {
          do {
            *(undefined1 *)(local_14[3] + 3 + uVar2 * 4) =
                 *(undefined1 *)(uVar2 + *(int *)(iVar3 + 8));
            uVar2 = uVar2 + 1;
          } while (uVar2 < local_14[2]);
        }
        local_1c = (float)*local_14;
        if (local_1c == 0.0) {
          puVar4 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
          fVar5 = (float)HTEXTURE_CreateUnique(1,2,*puVar4,local_14 + 1,Portrait_OnFlag1_StoreCountTimes4AndPlus8,s_Portrait1_00853f54,0);
          *local_14 = (uint)fVar5;
        }
        else {
          Texture_WaitField140OrError57(0);
          CGxDevice_ExpandRectOrErr57(1);
          fVar5 = local_1c;
        }
        CSimpleFrame_SetTextureRefCC(fVar5);
        CGxDevice_ForwardArgAt70();
        CGxDevice_ForwardArgAt74();
        CGxDevice_StoreViewportIfChangedClamped(local_5c,local_68,local_58,local_60,local_6c,local_64);
        CGxDevice_Vtable9cIfIndexLe9();
        M2Model_Release();
        M2Scene_Release();
        return;
      }
    }
  }
  return;
}

