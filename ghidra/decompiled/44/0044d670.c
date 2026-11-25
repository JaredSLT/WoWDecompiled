
void __fastcall
HText_DrawFlagsStoreScaledXY(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 param_6,undefined4 param_7,uint param_8)

{
  uint uVar1;
  float10 fVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_5 != (undefined4 *)0x0)) &&
     (*param_5 = 0, *(int *)(param_1 + 0x20) != 0)) {
    uVar1 = (uint)((param_8 & 0x100) != 0);
    if ((param_8 & 0x200) != 0) {
      uVar1 = uVar1 | 4;
    }
    if ((param_8 & 0x400) != 0) {
      uVar1 = uVar1 | 8;
    }
    if ((param_8 & 0x800) != 0) {
      uVar1 = uVar1 | 0x10;
    }
    if ((param_8 & 0x40) != 0) {
      uVar1 = uVar1 | 2;
    }
    if ((param_8 & 0x1000) != 0) {
      uVar1 = uVar1 | 0x40;
    }
    if ((param_8 & 0x2000) != 0) {
      uVar1 = uVar1 | 0x100;
    }
    if ((param_8 & 0x4000) != 0) {
      uVar1 = uVar1 | 0x200;
    }
    if ((char)(param_8 >> 8) < '\0') {
      uVar1 = uVar1 | 0x400;
    }
    if ((char)param_8 < '\0') {
      uVar1 = uVar1 | 0x800;
    }
    fVar2 = (float10)ThePixelSnap(param_7);
    fVar5 = (float)fVar2;
    fVar2 = (float10)ThePixelSnap(param_6);
    fVar4 = (float)fVar2;
    puVar3 = param_5;
    fVar2 = (float10)HTEXTFONT_DivByScaleY(param_4);
    thunk_CGxFont_MeasureStringWidth(param_3,(float)fVar2,puVar3,fVar4,fVar5,uVar1);
    CSimpleTop_StoreScaledXY(*param_5,0);
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

