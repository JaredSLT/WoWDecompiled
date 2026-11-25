
void GxPass_Cb28_De40Mode1(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  
  if (((DAT_00c7cb28 & 1) == 0) && (DAT_00c7cb28 != 0)) {
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    thunk_thunk_GxMatrixRecord_PushCopySlot();
    if (DAT_00c9a324 == '\0') {
      thunk_EGxRenderState_RecordPtrCallIfNeg();
    }
    else {
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      EGxRenderState_RecordIntOrErr57(0xffffffff);
      EGxRenderState_RecordFloatOrErr57(DAT_008102e8);
      EGxRenderState_RecordDwordSlot8OrErr57();
    }
    EGxRenderState_RecordDwordSlot8OrErr57();
    if (((DAT_00c7cb28 & 1) != 0) || (uVar6 = DAT_00c7cb28, DAT_00c7cb28 == 0)) {
      uVar6 = 0;
    }
    while (((uVar6 & 1) == 0 && (uVar6 != 0))) {
      uVar2 = *(uint *)(DAT_00c7cb20 + 4 + uVar6);
      piVar1 = (int *)(uVar6 + 0x20);
      *(undefined4 *)(uVar6 + 0x30) = 0;
      iVar3 = *piVar1;
      if (iVar3 != 0) {
        uVar4 = *(uint *)(uVar6 + 0x24);
        if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
          piVar5 = (int *)((int)piVar1 + (uVar4 - *(int *)(iVar3 + 4)));
        }
        else {
          piVar5 = (int *)(uVar4 & 0xfffffffe);
        }
        *piVar5 = iVar3;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar6 + 0x24);
        *piVar1 = 0;
        *(undefined4 *)(uVar6 + 0x24) = 0;
      }
      uVar6 = uVar2;
      if ((DAT_00c7b2a4 & 0x1000000) != 0) {
        thunk_thunk_GxMatrixRecord_WriteIdentityIfClear();
        thunk_GxMatrixRecord_AddTransformedOffset();
        LightState_ZeroAndStore4_3();
        LiquidLayer_DrawByParam_RiverOceanMagma(1);
      }
    }
    thunk_thunk_GxMatrixRecord_PopIndex();
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

