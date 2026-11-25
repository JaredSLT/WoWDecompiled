
float10 __fastcall
CGxFont_SumGlyphAdvanceOrError57(int param_1,char *param_2,float param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float10 extraout_ST0;
  undefined4 uStack_1c;
  undefined1 local_18 [4];
  int local_14;
  undefined4 local_10;
  int local_c;
  char *local_8;
  
  uVar1 = param_7;
  uVar3 = 0;
  local_14 = param_1;
  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
    SErr_SetCachedError(0x57);
    return (float10)DAT_007ffd74;
  }
  if ((param_7 & 4) != 0) {
    fVar4 = (float10)CGxFont_Size24cOverScaleOrError();
    param_3 = (float)fVar4;
  }
  local_8 = (char *)0x0;
  local_10 = 0;
  param_7 = CONCAT13(1,(undefined3)param_7);
  while (*param_2 != '\0') {
    iVar2 = CGxFont_ClassifyPipeOrNewline(0,uVar1,local_18);
    if (iVar2 == 2) {
      local_8 = param_2 + local_c;
    }
    else {
      CGxFont_MeasureLineOrUnbroken(param_3,param_4,&uStack_1c,&local_10,&local_8,*param_5,uVar1,(int)&param_7 + 3);
      if (param_2 == local_8) break;
    }
    uVar3 = uVar3 + 1;
    if (((uVar1 & 2) != 0) || (param_2 = local_8, local_8 == (char *)0x0)) break;
  }
  if (uVar3 == 0) {
    return (float10)DAT_007ffd74;
  }
  uStack_1c = 0;
  iVar2 = TheTruncateItCalls();
  return (float10)uVar3 * (float10)param_3 +
         ((float10)iVar2 / extraout_ST0) * (float10)(int)(uVar3 - 1);
}

