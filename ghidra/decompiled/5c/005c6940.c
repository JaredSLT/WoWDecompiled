
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
CGxFont_MeasureStringWidth(int param_1,char *param_2,int param_3,float param_4,float *param_5,float param_6,
            float param_7)

{
  char cVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  int iStack_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  uVar3 = (uint)param_6;
  if (((param_1 == 0) || (param_2 == (char *)0x0)) || (param_5 == (float *)0x0)) {
    SErr_SetCachedError(0x57);
    return;
  }
  if ((param_4 == DAT_007ffd74) || (((uint)param_6 & 4) != 0)) {
    fVar7 = (float10)CGxFont_Size24cOverScaleOrError();
    param_4 = (float)fVar7;
  }
  param_6 = 0.0;
  if (DAT_007ffd74 < param_7) {
    fVar7 = (float10)Float_PassOrTheTruncateItCalls();
    fVar7 = (float10)Crt_Step_2((double)fVar7);
    param_6 = (float)fVar7;
  }
  fVar2 = _DAT_0080306c;
  if (((*(uint *)(param_1 + 0x180) & 8) != 0) ||
     (fVar2 = _DAT_00801628, (*(uint *)(param_1 + 0x180) & 1) != 0)) {
    param_6 = param_6 + fVar2;
  }
  cVar1 = *param_2;
  local_14 = 0.0;
  local_8 = 0.0;
  local_c = 0.0;
  do {
    if ((cVar1 == '\0') || (param_3 == 0)) {
      local_8 = local_8 + param_6;
      param_6 = local_c;
      if (local_c < local_8) {
        param_6 = local_8;
      }
      fVar7 = (float10)Float_ReturnOrTruncateScaled();
      uVar6 = CGxFont_GetSizeField24c();
      param_6 = ((float)fVar7 / (float)uVar6) * param_6;
      if ((uVar3 & 0x80) == 0) {
        *param_5 = param_6 / (float)DAT_00c2b9a4;
        return;
      }
      *param_5 = param_6;
      return;
    }
    uVar4 = CGxFont_ClassifyPipeOrNewline(0,uVar3,&param_7);
    param_3 = param_3 - iStack_18;
    param_2 = param_2 + iStack_18;
    switch(uVar4) {
    case 0:
    case 1:
    case 4:
    case 5:
      break;
    case 2:
switchD_005c6a31_caseD_2:
      if (local_c < local_8 + param_6) {
        local_c = local_8 + param_6;
      }
      param_6 = 0.0;
      local_8 = 0.0;
      break;
    default:
      if (param_7 == 1.4013e-44) goto switchD_005c6a31_caseD_2;
      iVar5 = CGxFont_FindOrRasterizeCharDesc();
      if (iVar5 != 0) {
        local_10 = 0.0;
        if (local_14 != 0.0) {
          if ((uVar3 & 0x10) == 0) {
            fVar7 = (float10)CGxFont_CacheKernAdvance(local_14,param_7);
          }
          else {
            fVar7 = (float10)CGxFont_CachedKernOrCenteredAdvance(local_14,param_7);
          }
          local_10 = (float)fVar7;
        }
        fVar7 = (float10)CGxFont_GlyphAdvanceOrBearing(param_4,uVar3,param_2);
        local_8 = (float)fVar7;
        param_6 = local_10 + param_6;
        local_14 = param_7;
      }
    }
    cVar1 = *param_2;
  } while( true );
}

