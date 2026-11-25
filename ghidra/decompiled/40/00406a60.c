
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: named as code in this sentence */

void LoadingScreen_LetterboxedOrtho(void)

{
  char cVar1;
  float10 fVar2;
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
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  thunk_CGxDevice_ReadViewportFloats(&local_28,&local_2c,&local_18,&local_20);
  local_c = 0.0;
  local_10 = 0.0;
  local_8 = 1.0;
  local_14 = 1.0;
  CGxDevice_StoreViewportIfChangedClamped(0,0x3f800000,0,0x3f800000,0,0x3f800000);
  CGxDevice_ForwardArgAt6c();
  fVar2 = (float10)GetScreenWidth_LoadAspectTimes075();
  if (fVar2 <= (float10)_DAT_007ff9d8) {
    if (fVar2 < (float10)_DAT_007ff9d8) {
      local_14 = (float)fVar2;
      local_10 = (float)(((float10)_DAT_007ff9d8 - fVar2) * (float10)_DAT_007ffa24);
    }
  }
  else {
    local_8 = (float)((float10)_DAT_007ff9d8 / fVar2);
    local_c = (_DAT_007ff9d8 - local_8) * _DAT_007ffa24;
  }
  CGxDevice_StoreViewportIfChangedClamped(local_c,local_8 + local_c,local_10,local_14 + local_10,0,0x3f800000);
  uVar3 = 0x3f800000;
  uVar4 = 0;
  uVar5 = 0;
  uVar6 = 0;
  uVar7 = 0;
  uVar8 = 0x3f800000;
  uVar9 = 0;
  uVar10 = 0;
  uVar11 = 0;
  uVar12 = 0;
  uVar13 = 0x3f800000;
  uVar14 = 0;
  uVar15 = 0;
  uVar16 = 0;
  uVar17 = 0;
  uVar18 = 0x3f800000;
  uVar19 = 0x3f800000;
  uVar20 = 0;
  uVar21 = 0;
  uVar22 = 0;
  uVar23 = 0;
  uVar24 = 0x3f800000;
  uVar25 = 0;
  uVar26 = 0;
  uVar27 = 0;
  uVar28 = 0;
  uVar29 = 0x3f800000;
  uVar30 = 0;
  uVar31 = 0;
  uVar32 = 0;
  uVar33 = 0;
  uVar34 = 0x3f800000;
  Mat44_StoreOrthoOrError57(0,0x3f800000,0,0x3f800000,0,0x43fa0000);
  CGxDevice_ForwardArgAt74(uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,
               uVar16,uVar17,uVar18,uVar19,uVar20,uVar21,uVar22,uVar23,uVar24,uVar25,uVar26,uVar27,
               uVar28,uVar29,uVar30,uVar31,uVar32,uVar33,uVar34);
  CGxDevice_ForwardArgAt70();
  thunk_DwordStack18_PushStored8();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  cVar1 = GlueLoading_RunSetupIfRevealClear();
  if (cVar1 != '\0') {
    TheBarQuadBuilder();
  }
  thunk_CGxDevice_PopStateIdStack18();
  CGxDevice_StoreViewportIfChangedClamped(local_24,local_1c,local_28,local_2c,local_18,local_20);
  return;
}

