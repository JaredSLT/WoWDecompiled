
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall
CGxFont_GlyphsFittingWidth(int param_1,char *param_2,float param_3,float param_4,int param_5,float *param_6,
            float param_7,float param_8,int *param_9,float *param_10)

{
  char cVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  float10 fVar10;
  float local_20;
  int local_1c;
  float local_18;
  float *local_c;
  int local_8;
  
  uVar4 = (uint)param_7;
  if (((param_1 == 0) || (param_2 == (char *)0x0)) || (param_6 == (float *)0x0)) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar5 = (uint)param_7 & 0x80;
  local_8 = 0;
  if ((uVar5 == 0) && ((param_3 == DAT_007ffd74 || (((uint)param_7 & 4) != 0)))) {
    fVar10 = (float10)CGxFont_Size24cOverScaleOrError();
    param_3 = (float)fVar10;
  }
  param_7 = 0.0;
  if (DAT_007ffd74 < param_8) {
    fVar10 = (float10)Float_PassOrTheTruncateItCalls();
    fVar10 = (float10)Crt_Step_2((double)fVar10);
    param_7 = (float)fVar10;
  }
  fVar2 = _DAT_0080306c;
  if (((*(uint *)(param_1 + 0x180) & 8) != 0) ||
     (fVar2 = _DAT_00801628, (*(uint *)(param_1 + 0x180) & 1) != 0)) {
    param_7 = param_7 + fVar2;
  }
  local_18 = 0.0;
  local_20 = 0.0;
  uVar6 = CGxFont_GetSizeField24c();
  param_8 = (float)uVar6 * (float)(int)DAT_00c2b9a4 * param_4;
  Float_ReturnOrTruncateScaled();
  uVar6 = TheTruncateItCalls();
  fVar10 = (float10)Float_ReturnOrTruncateScaled();
  param_8 = (float)fVar10;
  uVar7 = CGxFont_GetSizeField24c();
  cVar1 = *param_2;
  fVar2 = param_8 / (float)uVar7;
  pcVar9 = param_2;
  local_c = param_10;
  do {
    if ((cVar1 == '\0') || (param_5 == 0)) goto LAB_005c6eda;
    iVar8 = CGxFont_ClassifyPipeOrNewline(0,uVar4,&param_8);
    param_5 = param_5 - local_1c;
    pcVar9 = pcVar9 + local_1c;
    if (iVar8 == 2) goto LAB_005c6eda;
    switch(iVar8) {
    case 0:
    case 1:
    case 4:
    case 5:
      break;
    default:
      iVar8 = CGxFont_FindOrRasterizeCharDesc();
      if (iVar8 == 0) {
        local_8 = local_8 + 1;
      }
      else {
        param_4 = 0.0;
        if (local_18 != 0.0) {
          if ((uVar4 & 0x10) == 0) {
            fVar10 = (float10)CGxFont_CacheKernAdvance(local_18,param_8);
          }
          else {
            fVar10 = (float10)CGxFont_CachedKernOrCenteredAdvance(local_18,param_8);
          }
          param_4 = (float)fVar10;
        }
        fVar10 = (float10)CGxFont_GlyphAdvanceOrBearing(param_3,uVar4,pcVar9);
        if ((float10)uVar6 < (float10)param_4 + fVar10 + (float10)param_7) {
          pcVar9 = pcVar9 + -local_1c;
LAB_005c6eda:
          fVar2 = (local_20 + param_7) * fVar2;
          if (uVar5 == 0) {
            *param_6 = fVar2 / (float)DAT_00c2b9a4;
          }
          else {
            *param_6 = fVar2;
          }
          if (param_9 != (int *)0x0) {
            *param_9 = (int)pcVar9 - (int)param_2;
          }
          return local_8;
        }
        param_7 = param_4 + param_7;
        local_18 = param_8;
        local_8 = local_8 + 1;
        local_20 = (float)fVar10;
        if (param_10 != (float *)0x0) {
          fVar3 = param_7 * fVar2;
          if (uVar5 == 0) {
            *local_c = fVar3 / (float)DAT_00c2b9a4;
          }
          else {
            *local_c = fVar3;
          }
          local_c = local_c + 1;
        }
      }
    }
    cVar1 = *pcVar9;
  } while( true );
}

