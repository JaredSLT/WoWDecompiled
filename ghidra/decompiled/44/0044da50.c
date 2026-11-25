
undefined4 __fastcall
HTEXTFONT_SnapFlagsDrawStoreScaledXY(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6,undefined4 param_7,undefined4 param_8,uint param_9)

{
  uint uVar1;
  undefined4 uVar2;
  float10 fVar3;
  float fVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(int *)(param_1 + 0x20) == 0) {
      SErr_SetCachedError(0x57);
      return 0;
    }
    uVar1 = (uint)((param_9 & 0x100) != 0);
    if ((param_9 & 0x200) != 0) {
      uVar1 = uVar1 | 4;
    }
    if ((param_9 & 0x400) != 0) {
      uVar1 = uVar1 | 8;
    }
    if ((param_9 & 0x800) != 0) {
      uVar1 = uVar1 | 0x10;
    }
    if ((param_9 & 0x40) != 0) {
      uVar1 = uVar1 | 2;
    }
    if ((param_9 & 0x1000) != 0) {
      uVar1 = uVar1 | 0x40;
    }
    if ((param_9 & 0x2000) != 0) {
      uVar1 = uVar1 | 0x100;
    }
    if ((param_9 & 0x4000) != 0) {
      uVar1 = uVar1 | 0x200;
    }
    if ((char)(param_9 >> 8) < '\0') {
      uVar1 = uVar1 | 0x400;
    }
    if ((char)param_9 < '\0') {
      uVar1 = uVar1 | 0x800;
    }
    fVar3 = (float10)ThePixelSnap(param_8);
    fVar7 = (float)fVar3;
    fVar3 = (float10)ThePixelSnap(param_7);
    fVar6 = (float)fVar3;
    puVar5 = param_6;
    fVar3 = (float10)ThePixelSnap(param_4);
    fVar4 = (float)fVar3;
    fVar3 = (float10)HTEXTFONT_DivByScaleY(param_3);
    uVar2 = CGxFont_GlyphCountPastWidth((float)fVar3,fVar4,param_5,puVar5,fVar6,fVar7,uVar1);
    CSimpleTop_StoreScaledXY(*param_6,0);
    return uVar2;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

