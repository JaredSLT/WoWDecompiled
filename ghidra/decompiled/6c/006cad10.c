
void __fastcall FFX_BoltQuadViewportsSpan2_5(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_44;
  undefined4 local_40;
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
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_24 = 0xc0200000;
  local_20 = 0;
  local_1c = 0xbf000000;
  local_18 = 0;
  local_14 = 0x3f000000;
  local_10 = 0;
  local_c = 0x40200000;
  local_8 = 0;
  local_44 = 0;
  local_40 = 0xc0200000;
  local_3c = 0;
  local_38 = 0xbf000000;
  local_34 = 0;
  local_30 = 0x3f000000;
  local_2c = 0;
  local_28 = 0x40200000;
  FFX_PushOrthoFromFieldC10();
  CGxDevice_BuildQuadPosAndUv(*(int *)(param_1 + 4) + 4,&DAT_00ce8ab8,&DAT_00ce8a98,*(undefined1 *)(param_1 + 0x2c)
              );
  thunk_CGxDevice_MergeMaskInvalidateDecl();
  FFX_QuadDefaultWH8();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  iVar1 = *(int *)(param_1 + 4) + 0x14;
  puVar2 = &local_24;
  iVar3 = iVar1;
  SpellVisuals_StoreBoltPtr(0xffffffff);
  FFX_QuadUvTransform(iVar1,puVar2,iVar3);
  CGxDevice_CallVfunc54(0);
  CGxDevice_StoreViewportIfChangedClamped(0,(float)DAT_00ce8b10 / (float)DAT_00ce8b08,0,
               (float)DAT_00ce8b14 / (float)DAT_00ce8b0c,0,0x3f800000);
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_CEffect_FillCch65_Forward3();
  iVar1 = *(int *)(param_1 + 4) + 0x14;
  puVar2 = &local_44;
  iVar3 = iVar1;
  SpellVisuals_StoreBoltPtr(0xffffffff);
  FFX_QuadUvTransform(iVar1,puVar2,iVar3);
  CGxDevice_CallVfunc54(0);
  iVar3 = *(int *)(param_1 + 0x24);
  CGxDevice_StoreViewportIfChangedClamped(0,(float)*(int *)(iVar3 + 0xc) / (float)*(int *)(iVar3 + 4),0,
               (float)*(int *)(iVar3 + 0x10) / (float)*(int *)(iVar3 + 8),0,0x3f800000);
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_CEffect_FillCch65_Forward3();
  FFX_PopRestoreViewport01();
  return;
}

