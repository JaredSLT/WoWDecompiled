
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CharComponent_BuildModelFromEquip(void)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  undefined4 uVar11;
  uint local_1cc;
  uint local_1c8;
  uint local_1c4;
  uint local_1c0;
  undefined4 local_1bc;
  uint local_1b8;
  uint local_1b4;
  uint local_1b0;
  undefined4 local_1ac;
  undefined1 local_1a8;
  undefined1 local_1a7;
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
  float local_60 [6];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  float local_8;
  
  if ((-1 < DAT_0083856c) && (DAT_0083856c < DAT_00b42140)) {
    local_c = 0;
    local_8 = 0.0;
    local_1cc = 0;
    local_1c8 = 0;
    local_1c4 = 0;
    local_1c0 = 0;
    local_1bc = 0;
    local_1b8 = 0;
    local_1b4 = 0;
    local_1b0 = 0;
    local_1a8 = 0;
    local_1a7 = 0;
    local_1ac = 0;
    local_a0 = 1;
    local_9c = 0x65;
    local_98 = 0xc9;
    local_94 = 0x12d;
    local_84 = 0x2be;
    local_90 = 0x191;
    local_8c = 0x1f5;
    local_88 = 0x259;
    local_80 = 0x321;
    local_7c = 0x385;
    local_78 = 0x3e9;
    local_74 = 0x44d;
    local_70 = 0x4b1;
    local_6c = 0x515;
    local_68 = 0x579;
    local_64 = 0x5dd;
    M2Scene_ReleaseNode0IfField318();
    M2Scene_ReleaseNode1IfField318();
    _DAT_00b4217c = 0;
    if (*(int *)(DAT_0083856c * 0x120 + DAT_00b42144 + 0x110) == 0) {
      iVar4 = Table_c0dee0_DerefWordIndex();
      if (iVar4 == 0) {
        return;
      }
      if (*(int *)(iVar4 + 8) == 0) {
        return;
      }
      iVar8 = DAT_0083856c * 0x120 + DAT_00b42144;
      uVar5 = CharComponent_AllocInitBands();
      *(undefined4 *)(iVar8 + 0x110) = uVar5;
      local_1cc = (uint)*(byte *)(DAT_00b42144 + 0x100 + DAT_0083856c * 0x120);
      iVar8 = DAT_00b42144 + DAT_0083856c * 0x120;
      local_1c8 = (uint)*(byte *)(iVar8 + 0x102);
      local_1c0 = (uint)*(byte *)(iVar8 + 0x103);
      local_1b8 = (uint)*(byte *)(iVar8 + 0x104);
      local_1b0 = (uint)*(byte *)(iVar8 + 0x105);
      local_1c4 = (uint)*(byte *)(iVar8 + 0x106);
      local_1b4 = (uint)*(byte *)(iVar8 + 0x107);
      uVar5 = *(undefined4 *)(iVar4 + 8);
      uVar11 = 0;
      CSimpleModel_EnsureM2Scene(uVar5,0);
      local_1ac = M2Scene_CreateModel(uVar5,uVar11);
      CharComponent_LoadFromRecord(&local_1cc);
      UnitModel_StoreFields70And78(CharSelectModel_AnimCallback,0,0);
      WEntity_StorePair3bc(LightState_ZeroAndStore4_2,0);
      CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
      uVar9 = 0;
      iVar4 = DAT_0083856c;
      do {
        iVar8 = uVar9 + iVar4 * 0x48;
        iVar7 = *(int *)(DAT_00b42144 + 0x50 + iVar8 * 4);
        if ((((iVar7 != 0) && (uVar9 != 0x11)) &&
            ((uVar2 = *(uint *)(DAT_00b42144 + iVar4 * 0x120 + 0xfc), (uVar2 & 0x400) == 0 ||
             (uVar9 != 0)))) && (((uVar2 & 0x800) == 0 || (uVar9 != 0xe)))) {
          if ((iVar7 < 0) || (DAT_00c0dc14 < iVar7)) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(DAT_00c0dc10 + iVar7 * 4);
          }
          if ((uVar9 == 0xf) || (uVar9 == 0x10)) {
            if (iVar6 != 0) {
              iVar4 = *(int *)(DAT_00b42144 + 0xa0 + iVar8 * 4);
              Item_LoadWeaponOrShieldObjectComponent(uVar9,0,0,CONCAT31((int3)((uint)iVar4 >> 8),iVar4 == 0xe),0);
              iVar4 = DAT_0083856c;
            }
          }
          else {
            CharComponent_MapEquipSlotToDisplay(uVar9,iVar7);
            iVar4 = DAT_0083856c;
          }
          if ((((uVar9 == 0x12) && (iVar6 != 0)) && ((*(byte *)(iVar6 + 0x24) & 1) != 0)) &&
             (puVar1 = (undefined4 *)(iVar4 * 0x120 + DAT_00b42144),
             cVar3 = GuildStats_CopyFiveFields(*puVar1,puVar1[1],0,&local_10,&local_20,&local_14,&local_18,
                                  &local_1c), iVar4 = DAT_0083856c, cVar3 != '\0')) {
            CharComponent_LoadGuildTabardTextures(local_10,local_20,local_14,local_18,local_1c);
            iVar4 = DAT_0083856c;
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x14);
      if ((*(uint *)(DAT_00b42144 + iVar4 * 0x120 + 0xfc) & 0x2000) != 0) {
        CharSelect_ApplyGhostColors();
        iVar4 = DAT_0083856c;
      }
      iVar6 = DAT_00b42144 + iVar4 * 0x120;
      iVar8 = *(int *)(iVar6 + 0xf0);
      iVar7 = local_c;
      fVar10 = local_8;
      if (iVar8 != 0) {
        if ((iVar8 < 0) || (DAT_00c0de94 < iVar8)) {
          local_c = 0;
          iVar7 = local_c;
        }
        else {
          iVar7 = *(int *)(DAT_00c0de90 + iVar8 * 4);
          local_c = iVar7;
          if (iVar7 != 0) {
            iVar8 = *(int *)(iVar7 + 4);
            if ((iVar8 < 0) || (DAT_00c0de6c < iVar8)) {
              local_8 = 0.0;
              fVar10 = local_8;
            }
            else {
              fVar10 = *(float *)(DAT_00c0de68 + iVar8 * 4);
              if (fVar10 != 0.0) {
                if (*(int *)(iVar6 + 0x114) != 0) {
                  M2Model_Release();
                  iVar4 = DAT_0083856c;
                }
                iVar4 = iVar4 * 0x120 + DAT_00b42144;
                uVar5 = *(undefined4 *)((int)fVar10 + 8);
                uVar11 = 0;
                CSimpleModel_EnsureM2Scene(uVar5,0);
                uVar5 = M2Scene_CreateModel(uVar5,uVar11);
                *(undefined4 *)(iVar4 + 0x114) = uVar5;
                iVar4 = DAT_0083856c;
              }
            }
          }
        }
      }
      iVar8 = iVar4 * 0x120 + DAT_00b42144;
      if (*(int *)(iVar8 + 0x114) != 0) {
        iVar4 = *(int *)(iVar8 + 0xf8);
        local_8 = *(float *)((int)fVar10 + 0x10) * *(float *)(iVar7 + 0x10);
        if (((-1 < iVar4) && (iVar4 <= DAT_00c0de80)) &&
           (iVar4 = *(int *)(DAT_00c0de7c + iVar4 * 4), iVar4 != 0)) {
          local_10 = *(int *)(iVar4 + 8);
          if (*(int *)(iVar8 + 0xf4) < local_10) {
            local_8 = 0.0;
          }
          else {
            local_8 = (float)(*(int *)(iVar8 + 0xf4) - local_10);
          }
          local_10 = *(int *)(iVar4 + 0x10) - local_10;
          if (local_10 < (int)local_8) {
            local_8 = (float)local_10;
          }
          local_8 = (*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)) *
                    ((float)(int)local_8 / (float)local_10) + *(float *)(iVar4 + 4);
        }
        UnitModel_StoreFields70And78(CharSelectModel_AnimCallback,0,0);
        WEntity_StorePair3bc(LightState_ZeroAndStore4_2,0);
        CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
        M2_ReplaceTexturesFromTriplePath(fVar10);
        local_38 = local_8;
        local_60[5] = local_8;
        local_60[0] = local_8;
        local_60[1] = 0.0;
        local_60[2] = 0.0;
        local_60[3] = 0.0;
        local_60[4] = 0.0;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_24 = 0x3f800000;
        M2Model_StoreMatrixAtBc(local_60);
        iVar4 = DAT_0083856c;
      }
      *(undefined1 *)(iVar4 * 0x120 + 0x118 + DAT_00b42144) = 0;
      DAT_00b42178 = DAT_00b42178 + 1;
    }
    iVar4 = WorldFrame_FillDayNight_Ptr();
    if ((*(uint *)(DAT_0083856c * 0x120 + 0xfc + DAT_00b42144) & 0x2000) == 0) {
      WorldFrame_SwapGhostDword();
      *(undefined4 *)(iVar4 + 0x110) = DAT_00838574;
    }
    else {
      WorldFrame_SwapGhostDword();
      *(undefined4 *)(iVar4 + 0x110) = DAT_00838570;
    }
    if (*(int *)(DAT_00b42174 + 0x318) != 0) {
      M2Model_LinkAt1ccAndIncRef(*(int *)(DAT_00b42174 + 0x318),0);
      M2Model_BuildUnitXformIfScene38(0);
      if (*(int *)(DAT_0083856c * 0x120 + 0x114 + DAT_00b42144) != 0) {
        M2Model_LinkAt1ccAndIncRef(*(undefined4 *)(DAT_00b42174 + 0x318),1);
      }
    }
    CM2Model_RequireTexturesAndChildren(1,1);
  }
  return;
}

