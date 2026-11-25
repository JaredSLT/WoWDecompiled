
void GxDraw_TranslatedBatch_If_c962f8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float local_10;
  float local_c;
  float local_8;
  
  if (DAT_00c962f8 != 0) {
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordFloatOrErr57(0x3f800000);
    local_10 = -DAT_00c7cf20;
    local_c = -DAT_00c7cf24;
    uVar1 = 0x3f800000;
    local_8 = -DAT_00c7cf28;
    uVar2 = 0;
    uVar3 = 0;
    uVar4 = 0;
    uVar5 = 0;
    uVar6 = 0x3f800000;
    uVar7 = 0;
    uVar8 = 0;
    uVar9 = 0;
    uVar10 = 0;
    uVar11 = 0x3f800000;
    uVar12 = 0;
    uVar13 = 0;
    uVar14 = 0;
    uVar15 = 0;
    uVar16 = 0x3f800000;
    Mat44_AddTransformedOffset(&local_10);
    thunk_GxMatrixRecord_PushThenCopy16(uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,
                 uVar14,uVar15,uVar16);
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    CGxDevice_CopyFiveStreamsThenLoadDecl(0x10,0,0,DAT_00c962fc + 0xc,0x10,0,0,0,0);
    CGxDevice_ResizeThenDefaultWHStore27ec();
    local_10 = 0.0;
    local_c = (float)(uint)DAT_00c89ecc;
    local_8 = (float)CONCAT22(local_8._2_2_,(short)DAT_00c962f8 + -1);
    thunk_CEffect_FillCch65_Forward3();
    thunk_thunk_GxMatrixRecord_PopIndex();
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

