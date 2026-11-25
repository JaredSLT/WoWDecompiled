
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: The per-frame driver */

char __fastcall
ThePerFrameDriver(undefined4 param_1,int param_2,float *param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,char *param_7,int param_8)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float local_68 [6];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined1 *local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  float local_c;
  byte local_6;
  char local_5;
  
  local_6 = (byte)DAT_00cea8bc & 1;
  local_5 = (DAT_00cea8bc & 3) != 0;
  local_10 = param_2;
  if ((DAT_00ceaaa4 != 0) && (uVar2 = Tick500_ReturnCachedOrRefresh(), DAT_00ceaaa4 <= uVar2)) {
    _DAT_00cea7e4 = 0.0;
    _DAT_00cea7e8 = 0.0;
    DAT_00ceaaa4 = 0;
    local_5 = '\x01';
    Player_C_BuildWorldMapOverlay();
  }
  local_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0.0;
  if (((*param_3 == _DAT_00ceaa7c) && (param_3[1] == _DAT_00ceaa80)) && (local_10 == DAT_0086f694))
  {
    if (local_5 == '\0') goto LAB_006d9a58;
  }
  else {
    local_5 = '\x01';
    local_50 = *param_3 - _DAT_00ceaa7c;
    local_4c = param_3[1] - _DAT_00ceaa80;
    _DAT_00ceaa7c = *param_3;
    local_48 = param_3[2] - _DAT_00ceaa84;
    _DAT_00ceaa80 = param_3[1];
    _DAT_00ceaa84 = param_3[2];
    DAT_0086f694 = local_10;
    local_44 = local_50;
    local_40 = local_4c;
    local_3c = local_48;
    cVar1 = Collide_StoreThreeIfFlag90(&local_14,&local_18);
    if (cVar1 == '\0') {
      *param_7 = '\0';
      DAT_0086f6a0 = -NAN;
      DAT_00ceaa64 = -1;
      DAT_00ceaa68 = -NAN;
    }
    else {
      *param_7 = '\x01';
      if ((local_c != DAT_00ceaa68) || (local_14 != DAT_00ceaa64)) {
        local_6 = 1;
        orientation_renormalize();
        build_world_name();
        ThePerFrameDriver_FillSlotIdsNeg1();
        DAT_00ceaa68 = local_c;
        DAT_00ceaa64 = local_14;
      }
      if (local_18 != DAT_0086f6a0) {
        local_6 = 1;
        DAT_0086f6a0 = local_18;
      }
      local_28 = (undefined1 *)param_3[1];
      if (((*param_3 <= DAT_00cea9c4) || ((float)local_28 <= DAT_00cea9c8)) ||
         (_DAT_00cea9d0 <= *param_3)) {
        local_6 = 1;
      }
      else if (_DAT_00cea9d4 <= (float)local_28) {
        local_6 = 1;
      }
    }
    if (DAT_00ceaa60 != *param_7) {
      DAT_00cea8bc = DAT_00cea8bc | 1;
      DAT_00ceaa60 = *param_7;
      FrameScript_SignalEvent();
    }
  }
  if (*param_7 == '\0') {
    iVar7 = world_to_screen_scale(param_4,param_5,param_6);
    local_5 = iVar7 != 0;
  }
  else {
    *(float *)(param_7 + 0x1c) = *param_3;
    *(float *)(param_7 + 0x20) = param_3[1];
    *(float *)(param_7 + 0x24) = param_3[2];
    orientation_renormalize();
    if (local_6 != 0) {
      local_c = *(float *)(&UNK_008116e8 + DAT_0086f69c * 4);
      local_18 = (_DAT_007ff9d8 / local_c) * *param_3;
      local_14 = (int)ROUND(local_18 - _DAT_0086f690);
      DAT_00cea9c4 = (float)local_14 * local_c;
      DAT_00cea9c8 = (float)(int)ROUND((_DAT_007ff9d8 / local_c) * param_3[1] - _DAT_0086f690) *
                     local_c;
      _DAT_00cea9cc = param_3[2] - local_c * _DAT_007ffa24;
      _DAT_00cea9d0 = DAT_00cea9c4 + local_c;
      _DAT_00cea9d4 = DAT_00cea9c8 + local_c;
      _DAT_00cea9d8 = local_c * _DAT_007ffa24 + _DAT_00cea9cc;
      local_38 = DAT_00cea9c4;
      local_34 = DAT_00cea9c8;
      local_30 = _DAT_00cea9cc;
      local_24 = _DAT_00cea9d0;
      local_20 = _DAT_00cea9d4;
      local_1c = _DAT_00cea9d8;
      Crt_chkstk_Probe();
      local_68[0] = local_38 - local_c;
      pfVar8 = &DAT_00cea9c4;
      pfVar9 = local_68;
      for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar9 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar9 = pfVar9 + 1;
      }
      local_68[1] = local_68[1] - local_c;
      local_68[2] = local_68[2] - local_c;
      local_2c = 0.0;
      local_28 = &stack0xffffff8c;
      PerFrame_AddScalarToVec3(local_c);
      thunk_CollideFlag10_AccumAabb_6a5200(&local_2c,0x200);
      TransformOfAPoint(&DAT_00cea9e0);
      puVar3 = (uint *)(param_6 + 0x94);
      iVar7 = 0x200;
      do {
        *puVar3 = *puVar3 & 0xfffffffd;
        puVar3 = puVar3 + 0x29;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      fVar10 = local_2c;
      if (local_2c != 0.0) {
        fVar10 = 0.0;
        if (local_2c != 0.0) {
          iVar7 = 0;
          do {
            iVar4 = ThePerFrameDriver_StampMatchedSlot(local_28 + iVar7,local_48);
            if (iVar4 != 0) {
              *(undefined4 *)(local_28 + iVar7) = 0xffffffff;
            }
            fVar10 = (float)((int)fVar10 + 1);
            iVar7 = iVar7 + 0x24;
          } while ((uint)fVar10 < (uint)local_2c);
        }
        fVar11 = 0.0;
        fVar10 = local_2c;
        if (local_2c != 0.0) {
          iVar7 = 0;
          do {
            if (*(int *)(local_28 + iVar7) != -1) {
              Minimap_LoadDatedBlp(local_28 + iVar7,local_48,&DAT_00cea8c0);
              fVar10 = local_2c;
            }
            fVar11 = (float)((int)fVar11 + 1);
            iVar7 = iVar7 + 0x24;
          } while ((uint)fVar11 < (uint)fVar10);
        }
      }
      DAT_00cea8bc = DAT_00cea8bc & 0xfffffffe | 2;
      fVar11 = 0.0;
      if (fVar10 != 0.0) {
        do {
          RetOnly_304();
          fVar11 = (float)((int)fVar11 + 1);
        } while ((uint)fVar11 < (uint)local_2c);
      }
    }
    if ((DAT_00cea8bc & 2) != 0) {
      uVar2 = 0;
      puVar3 = (uint *)(param_6 + 0x94);
      do {
        uVar5 = *puVar3;
        if (((uVar5 & 2) != 0) && ((uVar5 & 4) != 0)) {
          if (puVar3[-1] == 0) {
            uVar5 = uVar5 & 0xfffffffd;
          }
          else {
            iVar7 = Texture_WaitField140OrError57(0);
            if (iVar7 == 0) goto LAB_006d98fd;
            uVar5 = *puVar3 & 0xfffffffb;
          }
          *puVar3 = uVar5;
        }
        uVar2 = uVar2 + 1;
        puVar3 = puVar3 + 0x29;
      } while (uVar2 < 0x200);
      DAT_00cea8bc = DAT_00cea8bc & 0xfffffffd;
      C3Vector_StoreXYZ(_DAT_00cea9d0 + DAT_00cea9c4,_DAT_00cea9d4 + DAT_00cea9c8,
                   _DAT_00cea9d8 + _DAT_00cea9cc);
      C3Vector_ScaleByFloat(0x3f000000);
      *(float *)(param_7 + 0x10) = local_50;
      *(float *)(param_7 + 0x14) = local_4c;
      *(float *)(param_7 + 0x18) = local_48;
      puVar6 = &DAT_00ceaa20;
      iVar7 = 8;
      do {
        *(undefined4 *)(param_7 + -0xcea9f8 + (int)puVar6) = *puVar6;
        *(undefined4 *)(param_7 + -0xcea9f4 + (int)puVar6) = puVar6[1];
        puVar6 = puVar6 + 2;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      puVar6 = &DAT_00cea9e0;
      iVar7 = 8;
      do {
        *(undefined4 *)(param_7 + -0xcea978 + (int)puVar6) = *puVar6;
        *(undefined4 *)(param_7 + -0xcea974 + (int)puVar6) = puVar6[1];
        puVar6 = puVar6 + 2;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      param_7[8] = '\x01';
      *(undefined4 *)(param_7 + 0xc) = *(undefined4 *)(&UNK_008116e8 + DAT_0086f69c * 4);
    }
LAB_006d98fd:
    if ((local_6 == 0) && (cVar1 = ThePerFrameDriver_Float16Differ(), cVar1 != '\0')) {
      puVar6 = &DAT_00ceaa20;
      iVar7 = 8;
      *(float *)(param_7 + 0x10) = local_44 + *(float *)(param_7 + 0x10);
      *(float *)(param_7 + 0x14) = local_40 + *(float *)(param_7 + 0x14);
      *(float *)(param_7 + 0x18) = local_3c + *(float *)(param_7 + 0x18);
      do {
        *(undefined4 *)(param_7 + -0xcea9f8 + (int)puVar6) = *puVar6;
        *(undefined4 *)(param_7 + -0xcea9f4 + (int)puVar6) = puVar6[1];
        puVar6 = puVar6 + 2;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      puVar6 = &DAT_00cea9e0;
      iVar7 = 8;
      do {
        *(undefined4 *)(param_7 + -0xcea978 + (int)puVar6) = *puVar6;
        *(undefined4 *)(param_7 + -0xcea974 + (int)puVar6) = puVar6[1];
        puVar6 = puVar6 + 2;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      if ((DAT_00cea8bc & 2) == 0) {
        param_7[8] = '\x01';
      }
    }
    AreaPOI_RefreshVisibleAndFacing();
  }
  if ((_DAT_00cea7e4 != DAT_007ffd74) || (_DAT_00cea7e8 != DAT_007ffd74)) {
    local_2c = *param_3;
    local_28 = (undefined1 *)param_3[1];
    local_20 = local_2c - _DAT_00cea7e4;
    if (local_20 * local_20 + ((float)local_28 - _DAT_00cea7e8) * ((float)local_28 - _DAT_00cea7e8)
        < _DAT_00806b10) {
      _DAT_00cea7e4 = 0.0;
      _DAT_00cea7e8 = 0.0;
      DAT_00ceaaa4 = 0;
      Player_C_BuildWorldMapOverlay();
    }
  }
  if (local_5 != '\0') {
    return local_5;
  }
LAB_006d9a58:
  if ((param_8 != 0) && (*param_7 == '\0')) {
    world_to_screen_scale(param_4,param_5,param_6);
  }
  return local_5;
}

