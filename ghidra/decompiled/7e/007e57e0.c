
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __fastcall Billboard_DrawScale24Stream18(int param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((DAT_00ce8c34 != 0) && (*(int *)(param_1 + 8) != 0)) && (*(char *)(param_1 + 0x1b) != '\0'))
  {
    iVar1 = WorldFrame_FillDayNight_Ptr();
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
    BuildOrthonormalFrameFromVec3();
    C3Vector_StoreXYZ(*(float *)(param_1 + 0xc) - *(float *)(iVar1 + 0x18),
                 *(float *)(param_1 + 0x10) - *(float *)(iVar1 + 0x1c),
                 *(float *)(param_1 + 0x14) - *(float *)(iVar1 + 0x20));
    local_10 = *(undefined4 *)(param_1 + 0x24);
    local_c = local_10;
    local_8 = local_10;
    Mat44_ScaleBasisByVec(&local_10);
    thunk_GxMatrixRecord_PushThenCopy16();
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    thunk_CGxDevice_ReadViewportFloats(&local_28,&local_1c,&local_24,&local_18);
    CGxDevice_StoreViewportIfChangedClamped(0,local_20,local_28,local_1c,_DAT_007ff9d8 - _DAT_0080fec4,0x3f800000);
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    Texture_WaitField140OrError57(0);
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    EGxRenderState_RecordDwordSlot8OrErr57();
    CGxDevice_CopyFiveStreamsThenLoadDecl(0xc,0,0,param_1 + 0x18,0,&DAT_00ce8c38,8,0,0);
    CGxDevice_ResizeThenDefaultWHStore27ec();
    local_14 = 4;
    local_10 = 0;
    local_c = 4;
    local_8 = CONCAT22(local_8._2_2_,3);
    thunk_CEffect_FillCch65_Forward3();
    CGxDevice_StoreViewportIfChangedClamped(0,local_20,local_28,local_1c,local_24,local_18);
    thunk_thunk_GxMatrixRecord_PopIndex();
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

