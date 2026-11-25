
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall MovieFrame_OrthoDrawTableQuads(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
  local_8 = (float)fVar5;
  thunk_CGxDevice_ReadViewportFloats(&local_c,&local_18,&local_1c,&local_20);
  CGxDevice_StoreViewportIfChangedClamped(0,0x3f800000,0,0x3f800000,0,0x3f800000);
  Mat44_StoreOrthoOrError57(0,0x3f800000,0xbf000000,0x3f000000,0,0x43fa0000);
  CGxDevice_ForwardArgAt74();
  CGxDevice_ForwardArgAt70();
  if ((DAT_00cf5118 & 1) == 0) {
    DAT_00cf5118 = DAT_00cf5118 | 1;
    _DAT_00cf50d4 = 0;
    _DAT_00cf50d8 = 0;
    _DAT_00cf50dc = 0x3f800000;
    Crt_AtexitMapOnexitResult(RetOnly_592);
  }
  if ((DAT_00cf5118 & 2) == 0) {
    DAT_00cf5118 = DAT_00cf5118 | 2;
    _DAT_00cf50f4 = 0;
    _DAT_00cf50f8 = 0;
    _DAT_00cf50fc = 0x3f800000;
    _DAT_00cf5100 = 0;
    _DAT_00cf5104 = 0;
    _DAT_00cf5108 = 0x3f800000;
    _DAT_00cf510c = 0x3f800000;
    _DAT_00cf5110 = 0x3f800000;
    Crt_AtexitMapOnexitResult(RetOnly_591);
  }
  thunk_DwordStack18_PushStored8();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  iVar1 = *(int *)(param_1 + 0x34c);
  uVar4 = 0;
  if (*(int *)(&DAT_0081d1a4 + iVar1 * 4) != 0) {
    do {
      iVar1 = (uVar4 + iVar1 * 6) * 0x10;
      puVar2 = &local_48;
      iVar3 = 4;
      do {
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *puVar2 = 0;
        puVar2 = puVar2 + 3;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      local_38 = *(undefined4 *)(&DAT_0081d1c0 + iVar1);
      local_40 = local_8 * *(float *)(&DAT_0081d1cc + iVar1);
      local_44 = *(undefined4 *)(&DAT_0081d1c4 + iVar1);
      local_34 = local_8 * *(float *)(&DAT_0081d1c8 + iVar1);
      local_48 = 0;
      local_3c = 0;
      local_30 = 0;
      local_24 = 0;
      local_2c = local_44;
      local_28 = local_34;
      CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,&DAT_00cf50d4,0,0,0,0,0,&DAT_00cf50f4,8,0,0);
      thunk_EGxRenderState_RecordPtrCallIfNeg();
      CGxDevice_ResizeAndFillCchIfEd2c(&DAT_0081d408);
      RetOnly_226();
      iVar1 = *(int *)(param_1 + 0x34c);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(&DAT_0081d1a4 + iVar1 * 4));
  }
  thunk_CGxDevice_PopStateIdStack18();
  CGxDevice_StoreViewportIfChangedClamped(local_14,local_10,local_c,local_18,local_1c,local_20);
  return;
}

