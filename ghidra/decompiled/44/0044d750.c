
float10 __fastcall
HText_MeasureFlagsReturnScaleY(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 param_6,uint param_7)

{
  uint uVar1;
  float10 fVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(int *)(param_1 + 0x20) == 0) {
      SErr_SetCachedError(0x57);
      return (float10)DAT_007ffd74;
    }
    local_c = *param_5;
    local_8 = param_5[1];
    HTEXTBLOCK_StoreDividedXY(local_c,local_8);
    uVar1 = (uint)((param_7 & 0x100) != 0);
    if ((param_7 & 0x200) != 0) {
      uVar1 = uVar1 | 4;
    }
    if ((param_7 & 0x400) != 0) {
      uVar1 = uVar1 | 8;
    }
    if ((param_7 & 0x800) != 0) {
      uVar1 = uVar1 | 0x10;
    }
    if ((param_7 & 0x40) != 0) {
      uVar1 = uVar1 | 2;
    }
    if ((param_7 & 0x1000) != 0) {
      uVar1 = uVar1 | 0x40;
    }
    if ((param_7 & 0x2000) != 0) {
      uVar1 = uVar1 | 0x100;
    }
    if ((param_7 & 0x4000) != 0) {
      uVar1 = uVar1 | 0x200;
    }
    if ((char)(param_7 >> 8) < '\0') {
      uVar1 = uVar1 | 0x400;
    }
    if ((char)param_7 < '\0') {
      uVar1 = uVar1 | 0x800;
    }
    fVar2 = (float10)HTEXTFONT_DivByScaleY(param_6);
    fVar5 = (float)fVar2;
    puVar4 = &local_c;
    fVar2 = (float10)ThePixelSnap(param_4);
    fVar3 = (float)fVar2;
    fVar2 = (float10)HTEXTFONT_DivByScaleY(param_3);
    fVar2 = (float10)CGxFont_SumGlyphAdvanceOrError57((float)fVar2,fVar3,puVar4,fVar5,uVar1);
    fVar2 = (float10)scaleY((float)fVar2);
    return fVar2;
  }
  SErr_SetCachedError(0x57);
  return (float10)DAT_007ffd74;
}

