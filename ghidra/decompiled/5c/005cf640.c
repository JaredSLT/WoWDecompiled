
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CGxFont_CaptureOrthoQuadToTga(int *param_1,char *param_2)

{
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((*param_2 != '\0') && (*param_1 != 0)) {
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
    thunk_CGxDevice_CopyMatrixF50();
    thunk_GxMatrixRecord_PushThenCopy16();
    thunk_CGxDevice_ReadViewportFloats(&local_30,&local_34,&local_3c,&local_28);
    Mat44_StoreOrthoOrError57(0,0x3f800000,0,0x3f800000,0xbf800000,0x3f800000);
    CGxDevice_ForwardArgAt70();
    CGxDevice_StoreViewportIfChangedClamped(0,0x3f800000,0,0x3f800000,0,0x3f800000);
    CGxDevice_ForwardArgAt74();
    CGxDevice_TestBit269c_IndexLt10();
    CGxDevice_Vtable9cIfIndexLe9();
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    PortraitButton_ForwardAt64(0);
    CGxDevice_ForwardArgAt6c();
    if ((DAT_00c2ba44 & 1) == 0) {
      DAT_00c2ba44 = DAT_00c2ba44 | 1;
      _DAT_00c4ba4c = 0;
      _DAT_00c4ba50 = 0x3f800000;
      _DAT_00c4ba54 = 0x3f800000;
      _DAT_00c4ba58 = 0x3f800000;
      _DAT_00c4ba5c = 0;
      _DAT_00c4ba60 = 0;
      _DAT_00c4ba64 = 0x3f800000;
      _DAT_00c4ba68 = 0;
      Crt_AtexitMapOnexitResult(RetOnly_268);
    }
    if ((DAT_00c2ba44 & 2) == 0) {
      DAT_00c2ba44 = DAT_00c2ba44 | 2;
      _DAT_00c2ba10 = 0;
      _DAT_00c2ba14 = 0;
      _DAT_00c2ba18 = 0;
      _DAT_00c2ba1c = 0x3f800000;
      _DAT_00c2ba20 = 0;
      _DAT_00c2ba24 = 0;
      _DAT_00c2ba28 = 0;
      _DAT_00c2ba2c = 0x3f800000;
      _DAT_00c2ba30 = 0;
      _DAT_00c2ba34 = 0x3f800000;
      _DAT_00c2ba38 = 0x3f800000;
      _DAT_00c2ba3c = 0;
      Crt_AtexitMapOnexitResult(RetOnly_267);
    }
    if ((DAT_00c2ba44 & 4) == 0) {
      DAT_00c2ba44 = DAT_00c2ba44 | 4;
      ColorTable_PackFourBytes(0xff,0xff,0xff,0xff);
      Crt_AtexitMapOnexitResult(RetOnly_266);
    }
    CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,0,0,&DAT_00c4ba6c,0,0,0,&DAT_00c4ba4c,8,0,0);
    CGxDevice_ResizeAndFillCchIfEd2c(&DAT_0080a8f8);
    RetOnly_226();
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    CGxDevice_ForwardArgAt5c();
    local_14 = 0;
    local_10 = 0;
    local_c = TheTruncateItCalls();
    local_8 = TheTruncateItCalls();
    PortraitButton_ForwardAt48();
    Tga_Create(0,local_8 - local_10,local_c - local_14,0x20,8,1,0);
    Tga_WriteSectionsOrDelete(param_2);
    CGxDevice_Vtable9cIfIndexLe9();
    thunk_CGxDevice_PopStateIdStack18();
    thunk_thunk_GxMatrixRecord_PopIndex();
    CGxDevice_ForwardArgAt70();
    CGxDevice_ForwardArgAt74();
    CGxDevice_StoreViewportIfChangedClamped(local_2c,local_38,local_30,local_34,local_3c,local_28);
    Tga_Free();
    CImVector_FreeData();
  }
  return;
}

