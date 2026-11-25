
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FFX_BoltQuadOnceUvNeg1_5(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined *puVar3;
  
  if ((DAT_00ce89ec & 1) == 0) {
    DAT_00ce89ec = DAT_00ce89ec | 1;
    _DAT_00ce89cc = 0xbfc00000;
    _DAT_00ce89d0 = 0xbfc00000;
    _DAT_00ce89d4 = 0x3f000000;
    _DAT_00ce89d8 = 0xbfc00000;
    _DAT_00ce89dc = 0x3f000000;
    _DAT_00ce89e0 = 0x3f000000;
    _DAT_00ce89e4 = 0xbfc00000;
    _DAT_00ce89e8 = 0x3f000000;
    Crt_AtexitMapOnexitResult(RetOnly_397);
  }
  FFX_PushOrthoFromFieldC10();
  CGxDevice_BuildQuadPosAndUv(*(int *)(param_1 + 4) + 4,&DAT_00ce8ab8,&DAT_00ce8a98,*(undefined1 *)(param_1 + 0x2c)
              );
  iVar1 = *(int *)(param_1 + 4) + 0x14;
  puVar3 = &DAT_00ce89cc;
  uVar2 = extraout_ECX;
  SpellVisuals_StoreBoltPtr(0xffffffff);
  FFX_QuadUvTransform(uVar2,puVar3,iVar1);
  thunk_CGxDevice_MergeMaskInvalidateDecl();
  FFX_QuadDefaultWH8();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_CEffect_FillCch65_Forward3();
  thunk_CGxDevice_PopStateIdStack18();
  CGxDevice_ForwardArgAt74();
  CGxDevice_ForwardArgAt70();
  thunk_thunk_GxMatrixRecord_PopIndex();
  CGxDevice_CallVfunc54(0);
  CGxDevice_StoreViewportIfChangedClamped(0,0x3f800000,0,0x3f800000,0,0x3f800000);
  return;
}

