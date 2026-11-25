
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CSimpleModel_RenderOrthoOrPerspViewport(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_1[0xc6] != 0) {
    local_14 = 0.0;
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
    iVar1 = CLayoutFrame_CopyCachedRect(&local_14);
    if (iVar1 != 0) {
      thunk_CGxDevice_CopyMatrixF50();
      thunk_CGxDevice_CopyMatrixAtIndex1ac0();
      thunk_CGxDevice_ReadViewportFloats(&local_2c,&local_1c,&local_28,&local_24);
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      if (param_1[199] == 0) {
        local_40 = local_10;
        local_3c = local_14;
        CGxDevice_StoreOrthoFlipZThenOffset(0);
      }
      else {
        SoundFileRecord_CopyType3Vec3(&local_38);
        SoundFileRecord_CopyType3Vec3(&local_4c);
        CGxDevice_PerspLookAtOrErr57(0);
      }
      HTEXTBLOCK_StoreDividedXY(local_10,local_14);
      HTEXTBLOCK_StoreDividedXY(local_8,local_c);
      if ((_DAT_007ff9d8 <= local_10) || (DAT_007ffd74 < local_10)) {
        if (_DAT_007ff9d8 <= local_10) {
          local_10 = 1.0;
        }
      }
      else {
        local_10 = 0.0;
      }
      if ((_DAT_007ff9d8 <= local_8) || (DAT_007ffd74 < local_8)) {
        if (_DAT_007ff9d8 <= local_8) {
          local_8 = 1.0;
        }
      }
      else {
        local_8 = 0.0;
      }
      if ((_DAT_007ff9d8 <= local_14) || (DAT_007ffd74 < local_14)) {
        if (_DAT_007ff9d8 <= local_14) {
          local_14 = 1.0;
        }
      }
      else {
        local_14 = 0.0;
      }
      if ((_DAT_007ff9d8 <= local_c) || (DAT_007ffd74 < local_c)) {
        if (_DAT_007ff9d8 <= local_c) {
          local_c = 1.0;
        }
      }
      else {
        local_c = 0.0;
      }
      if ((_DAT_008029d4 <= ABS(local_10 - local_8)) && (_DAT_008029d4 <= ABS(local_14 - local_c)))
      {
        CGxDevice_StoreViewportIfChangedClamped(local_10 * local_18,local_8 * local_18,local_14 * local_1c,local_c * local_1c,0
                     ,0x3f800000);
        CGxDevice_ForwardArgAt6c();
        (**(code **)(*param_1 + 0x98))();
        if (param_1[200] == -1) {
          iVar1 = CM2Model_RequireTexturesAndChildren(0,1);
          if (iVar1 != 0) {
            puVar2 = &local_38;
            CSimpleModel_EnsureM2Scene(puVar2);
            M2Scene_DrawBuildBatches(puVar2);
            uVar3 = 0;
            CSimpleModel_EnsureM2Scene(0);
            CM2_Stamp148_FillMinus1_ThenField4c(uVar3);
            uVar3 = 1;
            CSimpleModel_EnsureM2Scene(1);
            CM2_Stamp148_FillMinus1_ThenField4c(uVar3);
          }
        }
      }
      CGxDevice_ForwardArgAt70();
      CGxDevice_ForwardArgAt74();
      CGxDevice_StoreViewportIfChangedClamped(local_20,local_18,local_2c,local_1c,local_28,local_24);
    }
  }
  return;
}

