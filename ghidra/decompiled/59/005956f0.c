
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxDeviceOpenGl_DrawCursorQuadIf2880(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int local_2c;
  int local_28;
  float local_24;
  float local_8;
  
  if ((*(int *)(param_1 + 0x2880) != 0) && (*(int *)(param_1 + 0x2884) == 0)) {
    OsWindow_ClientCursorPoint();
    iVar5 = CGxDevice_ReturnPtr1ec();
    if ((-1 < local_2c) &&
       (((-1 < local_28 && ((float)local_2c < *(float *)(iVar5 + 0xc))) &&
        ((float)local_28 < *(float *)(iVar5 + 8))))) {
      thunk_DwordStack18_PushStored8();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordFloatOrErr57(0);
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      thunk_CGxDevice_CopyMatrixAtIndex1ac0();
      thunk_CGxDevice_CopyMatrixF50();
      thunk_GxMatrixRecord_PushThenCopy16();
      thunk_GxPoolSlot_ResizeStoreDims(4);
      pfVar6 = (float *)CGxDevice_CallVfuncA8();
      if (pfVar6 != (float *)0x0) {
        if (*(float *)(iVar5 + 0xc) <= DAT_007ffd74) {
          local_24 = 0.0;
        }
        else {
          local_24 = _DAT_007ff9d8 / *(float *)(iVar5 + 0xc);
        }
        if (*(float *)(iVar5 + 8) <= DAT_007ffd74) {
          local_8 = 0.0;
        }
        else {
          local_8 = _DAT_007ff9d8 / *(float *)(iVar5 + 8);
        }
        uVar7 = local_2c - *(int *)(param_1 + 0x2888);
        fVar1 = (float)uVar7 * local_24;
        uVar8 = local_28 - *(int *)(param_1 + 0x288c);
        fVar2 = (float)(uVar7 + 0x20) * local_24;
        fVar3 = _DAT_007ff9d8 - (float)uVar8 * local_8;
        fVar4 = _DAT_007ff9d8 - (float)(uVar8 + 0x20) * local_8;
        if (*(int *)(param_1 + 0x1fc) == 1) {
          fVar1 = fVar1 - local_24 * _DAT_007ffa24;
          fVar2 = fVar2 - local_24 * _DAT_007ffa24;
          fVar3 = local_8 * _DAT_007ffa24 + fVar3;
          fVar4 = local_8 * _DAT_007ffa24 + fVar4;
        }
        *pfVar6 = fVar1;
        pfVar6[1] = fVar3;
        pfVar6[2] = 0.0;
        pfVar6[3] = -NAN;
        pfVar6[4] = 0.0;
        pfVar6[5] = 0.0;
        pfVar6[6] = fVar1;
        pfVar6[7] = fVar4;
        pfVar6[8] = 0.0;
        pfVar6[9] = -NAN;
        pfVar6[10] = 0.0;
        pfVar6[0xb] = 1.0;
        pfVar6[0xc] = fVar2;
        pfVar6[0xd] = fVar3;
        pfVar6[0xe] = 0.0;
        pfVar6[0xf] = -NAN;
        pfVar6[0x10] = 1.0;
        pfVar6[0x11] = 0.0;
        pfVar6[0x12] = fVar2;
        pfVar6[0x13] = fVar4;
        pfVar6[0x14] = 0.0;
        pfVar6[0x15] = -NAN;
        pfVar6[0x17] = 1.0;
        pfVar6[0x16] = 1.0;
        CGxDevice_VtableAcThenSetByte1c();
        CGxDevice_LoadDeclRow10();
        thunk_CEffect_FillCch65_Forward3();
        thunk_thunk_GxMatrixRecord_PopIndex();
        CGxDevice_ForwardArgAt70();
        CGxDevice_ForwardArgAt74();
        thunk_CGxDevice_PopStateIdStack18();
      }
    }
  }
  return;
}

