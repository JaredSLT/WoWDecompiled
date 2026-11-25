
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __fastcall GlowColorPack(int param_1)

{
  float fVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 local_50 [8];
  undefined4 local_30 [8];
  uint local_10;
  float local_c;
  byte local_5;
  
  puVar3 = local_50;
  iVar4 = 4;
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3 = puVar3 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar3 = local_30;
  iVar4 = 4;
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3 = puVar3 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FFX_PushOrthoFromFieldC10();
  CGxDevice_BuildQuadPosAndUv(*(int *)(param_1 + 4) + 4,&DAT_00ce8ab8,local_50,*(undefined1 *)(param_1 + 0x2c));
  CGxDevice_BuildQuadPosAndUv(*(int *)(param_1 + 8) + 4,&DAT_00ce8ab8,local_30,*(undefined1 *)(param_1 + 0x2c));
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  iVar4 = WorldFrame_FillDayNight_Ptr();
  iVar6 = 0;
  local_c = *(float *)(iVar4 + 0x110) * _DAT_007ffe58 + _DAT_008029cc;
  uVar5 = (uint)local_c >> 0xe;
  iVar4 = ObjectMgr_GetSingleton();
  fVar1 = DAT_007ffd74;
  if (iVar4 != 0) {
    uVar8 = 0x90;
    uVar7 = TheActivePlayerGetter(0x90);
    iVar6 = TheTypedLookup(uVar7,uVar8);
    fVar1 = DAT_007ffd74;
    if (iVar6 != 0) {
      bVar2 = *(byte *)(*(int *)(iVar6 + 0xe68) + 0x1d);
      if (99 < bVar2) {
        bVar2 = 100;
      }
      fVar1 = (float)bVar2 * _DAT_008114b0;
    }
  }
  local_c = fVar1 + _DAT_008029cc;
  local_10 = (uint)local_c >> 0xe;
  local_5 = (byte)local_10;
  if (iVar6 != 0) {
    iVar4 = Gfx_ReadClassStoreMate();
    local_10 = (uint)local_5;
    if (iVar4 != 0xf) {
      bVar2 = 0x54;
      goto LAB_006cb180;
    }
  }
  bVar2 = 0;
LAB_006cb180:
  if ((byte)local_10 <= bVar2) {
    local_10 = (uint)bVar2;
  }
  local_10 = local_10 & 0xff;
  local_10 = (((uVar5 & 0xff) << 8 | local_10) << 8 | local_10) << 8 | local_10;
  CGxDevice_CopyFiveStreamsThenLoadDecl(0xc,0,0,&local_10,0,local_50,8,local_30,8);
  CGxDevice_ResizeThenDefaultWHStore27ec();
  thunk_CEffect_FillCch65_Forward3();
  FFX_PopRestoreViewport01();
  return;
}

