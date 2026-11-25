
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __fastcall FFX_DayNightQuadColor5393a8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_48 [8];
  undefined4 local_28 [8];
  uint local_8;
  
  puVar1 = local_48;
  iVar2 = 4;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = local_28;
  iVar2 = 4;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FFX_PushOrthoFromFieldC10();
  CGxDevice_BuildQuadPosAndUv(*(int *)(param_1 + 4) + 4,&DAT_00ce8ab8,local_48,*(undefined1 *)(param_1 + 0x2c));
  CGxDevice_BuildQuadPosAndUv(*(int *)(param_1 + 8) + 4,&DAT_00ce8ab8,local_28,*(undefined1 *)(param_1 + 0x2c));
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  iVar2 = WorldFrame_FillDayNight_Ptr();
  local_8 = ((uint)(*(float *)(iVar2 + 0x110) * _DAT_007ffe58 + _DAT_008029cc) >> 0xe) << 0x18 |
            0x5393a8;
  CGxDevice_CopyFiveStreamsThenLoadDecl(0xc,0,0,&local_8,0,local_48,8,local_28,8);
  CGxDevice_ResizeThenDefaultWHStore27ec();
  thunk_CEffect_FillCch65_Forward3();
  FFX_PopRestoreViewport01();
  return;
}

