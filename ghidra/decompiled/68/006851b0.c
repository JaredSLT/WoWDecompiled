
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GxPass_Cb1c_De40Mode0(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  if (((DAT_00c7cb1c & 1) == 0) && (DAT_00c7cb1c != 0)) {
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    thunk_thunk_GxMatrixRecord_PushCopySlot();
    if (DAT_00c9a324 == '\0') {
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      EGxRenderState_RecordDwordSlot8OrErr57();
    }
    else {
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordDwordSlot8OrErr57();
      EGxRenderState_RecordIntOrErr57(0xffffffff);
      EGxRenderState_RecordFloatOrErr57(DAT_008102e8);
      iVar4 = GxShader_ReadField2c();
      if (iVar4 == 0) {
        thunk_EGxRenderState_RecordPtrCallIfNeg();
      }
      else {
        thunk_EGxRenderState_RecordPtrCallIfNeg();
        EGxRenderState_RecordDwordSlot8OrErr57();
        EGxRenderState_RecordDwordSlot8OrErr57();
        thunk_EGxRenderState_RecordPtrCallIfNeg();
        if ((DAT_00c7cf70 & 1) == 0) {
          DAT_00c7cf70 = DAT_00c7cf70 | 1;
          _DAT_00c7d2c0 = 0;
          _DAT_00c7d2c4 = 0;
          _DAT_00c7d2c8 = 0;
          _DAT_00c7d2cc = 0;
          _DAT_00c7d2d0 = 0;
          _DAT_00c7d2d4 = 0;
          _DAT_00c7d2d8 = 0;
          _DAT_00c7d2dc = 0;
          _DAT_00c7d2e0 = 0;
          _DAT_00c7d2e4 = 0x3f800000;
          _DAT_00c7d2e8 = 0x3f800000;
          _DAT_00c7d2ec = 0;
          _DAT_00c7d2f0 = 0;
          _DAT_00c7d2f4 = 0;
          _DAT_00c7d2f8 = 0;
          _DAT_00c7d2fc = 0x3f800000;
          Crt_AtexitMapOnexitResult(RetOnly_351);
        }
        if ((DAT_00c7cf70 & 2) == 0) {
          DAT_00c7cf70 = DAT_00c7cf70 | 2;
          _DAT_00c7b620 = 0;
          _DAT_00c7b624 = 0;
          _DAT_00c7b628 = 0;
          _DAT_00c7b62c = 0;
          _DAT_00c7b630 = 0;
          _DAT_00c7b634 = 0x3e666666;
          _DAT_00c7b638 = 0;
          _DAT_00c7b63c = 0;
          _DAT_00c7b640 = 0;
          _DAT_00c7b644 = 0;
          _DAT_00c7b648 = 0x3f800000;
          _DAT_00c7b64c = 0;
          _DAT_00c7b650 = 0x3f000000;
          _DAT_00c7b654 = 0x3f000000;
          _DAT_00c7b658 = 0;
          _DAT_00c7b65c = 0x3f800000;
          Crt_AtexitMapOnexitResult(RetOnly_350);
        }
        TheProduct(&DAT_00c7b620);
        thunk_GxMatrixRecord_PushThenCopy16();
      }
    }
    if (((DAT_00c7cb1c & 1) != 0) || (uVar6 = DAT_00c7cb1c, DAT_00c7cb1c == 0)) {
      uVar6 = 0;
    }
    while (((uVar6 & 1) == 0 && (uVar6 != 0))) {
      uVar2 = *(uint *)(DAT_00c7cb14 + 4 + uVar6);
      piVar1 = (int *)(uVar6 + 0x20);
      *(undefined4 *)(uVar6 + 0x30) = 0;
      iVar4 = *piVar1;
      if (iVar4 != 0) {
        uVar3 = *(uint *)(uVar6 + 0x24);
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar4 + 4)));
        }
        else {
          piVar5 = (int *)(uVar3 & 0xfffffffe);
        }
        *piVar5 = iVar4;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar6 + 0x24);
        *piVar1 = 0;
        *(undefined4 *)(uVar6 + 0x24) = 0;
      }
      uVar6 = uVar2;
      if ((DAT_00c7b2a4 & 0x1000000) != 0) {
        thunk_thunk_GxMatrixRecord_WriteIdentityIfClear();
        thunk_GxMatrixRecord_AddTransformedOffset();
        LightState_ZeroAndStore4_3();
        LiquidLayer_DrawByParam_RiverOceanMagma(0);
      }
    }
    if ((DAT_00c9a324 != '\0') && (iVar4 = GxShader_ReadField2c(), iVar4 != 0)) {
      thunk_thunk_GxMatrixRecord_PopIndex();
    }
    thunk_thunk_GxMatrixRecord_PopIndex();
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

