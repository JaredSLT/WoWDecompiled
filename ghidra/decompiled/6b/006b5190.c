
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall GxMesh_DrawBatchesMode4_DayNight(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  thunk_DwordStack18_PushStored8();
  GxMesh_EnsurePosColor_DrawIndexed(param_2,4);
  iVar4 = WorldFrame_FillDayNight_Ptr();
  local_1c = iVar4;
  if (DAT_00ca7f00 != 0) {
    EGxRenderState_RecordFloatOrErr57(*(undefined4 *)(iVar4 + 0x84));
    EGxRenderState_RecordFloatOrErr57(*(undefined4 *)(iVar4 + 0x88));
    EGxRenderState_RecordIntOrErr57(*(undefined4 *)(iVar4 + 0x80));
  }
  iVar4 = *(int *)(param_2 + 0xdc);
  local_10 = 0;
  if (*(int *)(param_2 + 0x13c) != 0) {
    do {
      if (param_3 == 0) {
        *(byte *)(iVar4 + 0x16) = *(byte *)(iVar4 + 0x16) & 0xf;
      }
      if (((*(byte *)(iVar4 + 0x16) & 0xf0) == 0) && (cVar3 = Camera_SixShortBoxInside(iVar4), cVar3 == '\0')) {
        *(byte *)(iVar4 + 0x16) = *(byte *)(iVar4 + 0x16) | 0xf0;
        puVar7 = (uint *)((uint)*(byte *)(iVar4 + 0x17) * 0x40 + *(int *)(param_1 + 0x1d8));
        iVar5 = Texture_WaitField140OrError57(0);
        if ((iVar5 != 0) &&
           ((local_18 = 0, puVar7[0xf] == 0 || (local_18 = Texture_WaitField140OrError57(0), local_18 != 0)))) {
          EGxRenderState_RecordDwordSlot8OrErr57();
          EGxRenderState_RecordDwordSlot8OrErr57();
          if ((*puVar7 & 0x10) == 0) {
            local_8 = local_8 | 1;
            local_50 = 0;
            puVar6 = &local_50;
          }
          else {
            puVar6 = puVar7 + 5;
          }
          EGxRenderState_RecordIntOrErr57(*puVar6);
          iVar5 = DAT_00c89ef0;
          if ((local_8 & 1) != 0) {
            local_8 = local_8 & 0xfffffffe;
          }
          if ((*puVar7 & 0x20) != 0) {
            bVar1 = *(byte *)(local_1c + 0x17d);
            bVar2 = *(byte *)(local_1c + 0x17c);
            local_28 = (float)*(byte *)(local_1c + 0x17e) * _DAT_008026c8;
            *(float *)(DAT_00c89ef0 + 0xb8) = local_28;
            local_24 = (float)bVar1 * _DAT_008026c8;
            *(float *)(iVar5 + 0xbc) = local_24;
            local_20 = (float)bVar2 * _DAT_008026c8;
            *(float *)(iVar5 + 0xc0) = local_20;
            bVar1 = *(byte *)(local_1c + 0x181);
            local_c = (uint)*(byte *)(local_1c + 0x180);
            local_40 = (float)*(byte *)(local_1c + 0x182) * _DAT_008026c8;
            *(float *)(iVar5 + 0xac) = local_40;
            local_3c = (float)bVar1 * _DAT_008026c8;
            *(float *)(iVar5 + 0xb0) = local_3c;
            local_38 = (float)local_c * _DAT_008026c8;
            *(float *)(iVar5 + 0xb4) = local_38;
            CGxuLight_ResetPackRecordSlot0(0);
          }
          CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
          CopyOut_Field3c_IfNonzero();
          local_14 = local_14 ^ (~*puVar7 >> 3 ^ local_14) & 8;
          local_14 = local_14 ^ (~*puVar7 >> 3 ^ local_14) & 0x10;
          Field3c_StoreAndSetByte2IfObject(local_14);
          thunk_EGxRenderState_RecordPtrCallIfNeg();
          if (local_10 < *(ushort *)(param_2 + 0x3c)) {
            thunk_EGxRenderState_RecordPtrCallIfNeg();
            EGxRenderState_RecordDwordSlot8OrErr57();
            EGxRenderState_RecordDwordSlot8OrErr57();
            PackMode3or4_DAT_00c96304_CopyFields10();
            thunk_CEffect_FillCch65_Forward3();
            EGxRenderState_RecordDwordSlot8OrErr57();
            EGxRenderState_RecordDwordSlot8OrErr57();
LAB_006b568f:
            PackMode3or4_DAT_00c96304_CopyFields10();
            thunk_CEffect_FillCch65_Forward3();
          }
          else {
            EGxRenderState_RecordDwordSlot8OrErr57();
            if ((uint)*(ushort *)(param_2 + 0x3e) + (uint)*(ushort *)(param_2 + 0x3c) <= local_10) {
              EGxRenderState_RecordDwordSlot8OrErr57();
              thunk_EGxRenderState_RecordPtrCallIfNeg();
              goto LAB_006b568f;
            }
            EGxRenderState_RecordDwordSlot8OrErr57();
            if (DAT_00ca80bd == '\0') {
              thunk_EGxRenderState_RecordPtrCallIfNeg();
            }
            else if ((puVar7[1] == 3) || (puVar7[1] == 5)) {
              thunk_EGxRenderState_RecordPtrCallIfNeg();
              thunk_EGxRenderState_RecordPtrCallIfNeg();
              EGxRenderState_RecordDwordSlot8OrErr57();
            }
            else {
              thunk_EGxRenderState_RecordPtrCallIfNeg();
              thunk_EGxRenderState_RecordPtrCallIfNeg();
              EGxRenderState_RecordDwordSlot8OrErr57();
            }
            PackMode3or4_DAT_00c96304_CopyFields10();
            thunk_CEffect_FillCch65_Forward3();
            if ((DAT_00ca7ecc == 1) && (puVar7[1] != 0)) {
              EGxRenderState_RecordDwordSlot8OrErr57();
              CGxDevice_SetSlot4c_IndexLe3();
              if (puVar7[1] == 1) {
                if (DAT_00ca80bd != '\0') {
                  thunk_EGxRenderState_RecordPtrCallIfNeg();
                  EGxRenderState_RecordIntOrErr57(0xffffffff);
                  goto LAB_006b561b;
                }
              }
              else if ((puVar7[1] == 2) && (DAT_00ca80bd != '\0')) {
                thunk_EGxRenderState_RecordPtrCallIfNeg();
                EGxRenderState_RecordIntOrErr57(0xffffffff);
LAB_006b561b:
                EGxRenderState_RecordFloatOrErr57(DAT_00810994);
              }
              EGxRenderState_RecordDwordSlot8OrErr57();
              EGxRenderState_RecordDwordSlot8OrErr57();
              PackMode3or4_DAT_00c96304_CopyFields10();
              thunk_CEffect_FillCch65_Forward3();
              EGxRenderState_RecordDwordSlot8OrErr57();
              CGxDevice_SetSlot4c_IndexLe3();
            }
          }
          iVar5 = DAT_00c89ef0;
          if ((*puVar7 & 0x20) != 0) {
            bVar1 = *(byte *)(local_1c + 0x175);
            bVar2 = *(byte *)(local_1c + 0x174);
            local_4c = (float)*(byte *)(local_1c + 0x176) * _DAT_008026c8;
            *(float *)(DAT_00c89ef0 + 0xb8) = local_4c;
            local_48 = (float)bVar1 * _DAT_008026c8;
            *(float *)(iVar5 + 0xbc) = local_48;
            local_44 = (float)bVar2 * _DAT_008026c8;
            *(float *)(iVar5 + 0xc0) = local_44;
            bVar1 = *(byte *)(local_1c + 0x179);
            local_c = (uint)*(byte *)(local_1c + 0x178);
            local_34 = (float)*(byte *)(local_1c + 0x17a) * _DAT_008026c8;
            *(float *)(iVar5 + 0xac) = local_34;
            local_30 = (float)bVar1 * _DAT_008026c8;
            *(float *)(iVar5 + 0xb0) = local_30;
            local_2c = (float)local_c * _DAT_008026c8;
            *(float *)(iVar5 + 0xb4) = local_2c;
            CGxuLight_ResetPackRecordSlot0(0);
          }
        }
      }
      local_10 = local_10 + 1;
      iVar4 = iVar4 + 0x18;
    } while (local_10 < *(uint *)(param_2 + 0x13c));
  }
  thunk_CGxDevice_PopStateIdStack18();
  return;
}

