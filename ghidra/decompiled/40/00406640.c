
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: The loading label */

void __fastcall TheLoadingLabel(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  local_18 = param_1;
  if (DAT_00882e10 != (undefined4 *)0x0) {
    fVar6 = (float10)scaleY(0x3c9374bc);
    DAT_00882e08 = HTEXTFONT_find_or_insert((float)fVar6);
    local_10 = GetField20OrError57();
    fVar6 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar6 = (float10)GetScreenWidth_MulByScaleX((float)((float10)_DAT_007ffd64 / (fVar6 * (float10)_DAT_007ffd68))
                                 );
    fVar6 = (float10)ThePixelSnap((float)fVar6);
    local_8 = (float)fVar6;
    local_c = 0.0;
    fVar6 = (float10)GetScreenWidth_LoadAspectTimes075();
    if ((float10)_DAT_007ff9d8 <= fVar6) {
      fVar6 = (float10)local_c;
    }
    else {
      fVar6 = ((float10)_DAT_007ff9d8 - fVar6) * (float10)_DAT_007ffa24;
    }
    local_24 = 0;
    local_2c = _DAT_007ffa24 - local_8 * _DAT_007ffa24;
    local_28 = (float)((float10)_DAT_007ffd60 * (float10)_DAT_007ffa24 + (float10)_DAT_007ffd58 +
                      fVar6);
    SStr_Len(DAT_00882e10);
    Crt_chkstk_Probe();
    iVar1 = SStr_Len(DAT_00882e10);
    puVar4 = DAT_00882e10;
    puVar5 = (undefined4 *)&stack0xffffffc8;
    for (uVar2 = iVar1 + 1U >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar2 = iVar1 + 1U & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    iVar1 = SStr_Len(&stack0xffffffc8);
    for (pcVar3 = &stack0xffffffc7 + iVar1; (*pcVar3 == '\r' || (*pcVar3 == '\n'));
        pcVar3 = pcVar3 + -1) {
      *pcVar3 = '\0';
    }
    local_c = -4.4152935e+14;
    CGxString_AllocSetupOrError57(0x3c9374bc,&local_2c,local_8,0x3f800000,0x3ba3d70a,&DAT_00882e0c,2,0,0,&local_c,0);
    local_14 = 0xff000000;
    local_20 = 0x3a83126f;
    local_1c = 0xba83126f;
    FontGlyph_SetShadowUnlessFlag5cNeg(&local_20);
    DAT_00882e14 = CGxStringBatch_PopOrAlloc();
    CGxStringBatch_InsertFontDescIfBoth();
  }
  DAT_0082f00c = local_18;
  init();
  return;
}

