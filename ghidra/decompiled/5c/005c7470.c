
/* WARNING: Removing unreachable block (ram,0x005c76d0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
CGxFont_WrapToWidthBreak(int param_1,char *param_2,float param_3,float param_4,undefined4 *param_5,
            float *param_6,undefined4 *param_7,float param_8,uint param_9,byte *param_10)

{
  char cVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  int iStack_28;
  float local_24;
  float fStack_1c;
  float local_18;
  float local_c;
  float local_8;
  
  if ((param_3 == DAT_007ffd74) || ((param_9 & 4) != 0)) {
    fVar5 = (float10)CGxFont_Size24cOverScaleOrError();
    param_3 = (float)fVar5;
  }
  local_8 = 0.0;
  if (DAT_007ffd74 < param_8) {
    fVar5 = (float10)Float_PassOrTheTruncateItCalls();
    fVar5 = (float10)Crt_Step_2((double)fVar5);
    local_8 = (float)fVar5;
  }
  fVar2 = _DAT_0080306c;
  if (((*(uint *)(param_1 + 0x180) & 8) != 0) ||
     (fVar2 = _DAT_00801628, (*(uint *)(param_1 + 0x180) & 1) != 0)) {
    local_8 = local_8 + fVar2;
  }
  fVar5 = (float10)Float_ReturnOrTruncateScaled();
  uVar3 = CGxFont_GetSizeField24c();
  fVar5 = (float10)Crt_Step_2((double)(((float)uVar3 / (float)fVar5) * param_4 *
                                        (float)(int)DAT_00c2b9a4));
  cVar1 = *param_2;
  fStack_1c = 0.0;
  local_24 = 0.0;
  iStack_28 = 2;
  do {
    if ((cVar1 == '\0') || (iStack_28 = CGxFont_ClassifyPipeOrNewline(0,param_9,&local_c), iStack_28 == 2)) break;
    switch(iStack_28) {
    case 0:
    case 1:
    case 4:
    case 5:
      break;
    default:
      iVar4 = CGxFont_FindOrRasterizeCharDesc();
      if (iVar4 != 0) {
        if (fStack_1c == 0.0) {
          local_18 = 0.0;
        }
        else {
          if ((param_9 & 0x10) == 0) {
            fVar6 = (float10)CGxFont_CacheKernAdvance(fStack_1c,local_c);
          }
          else {
            fVar6 = (float10)CGxFont_CachedKernOrCenteredAdvance(fStack_1c,local_c);
          }
          local_18 = (float)fVar6;
        }
        iVar4 = CGxFont_CanBreakBetweenCodes();
        if (iVar4 != 0) {
          *param_10 = 1;
        }
        fVar6 = (float10)CGxFont_GlyphAdvanceOrBearing(param_3,param_9,param_2);
        if ((float10)(float)fVar5 < (float10)local_18 + fVar6 + (float10)local_8) goto LAB_005c7666;
        local_8 = local_18 + local_8;
        fStack_1c = local_c;
        local_24 = (float)fVar6;
      }
    }
    cVar1 = *param_2;
  } while( true );
LAB_005c7666:
  local_8 = (local_24 + local_8) * (_DAT_007ff9d8 / (float)DAT_00c2b9a4);
  fVar5 = (float10)Float_ReturnOrTruncateScaled();
  uVar3 = CGxFont_GetSizeField24c();
  fVar2 = ((float)fVar5 / (float)uVar3) * local_8;
  if ((iStack_28 == 2) || (*param_2 == '\0')) {
    *param_6 = fVar2;
    *param_7 = param_2;
    *param_5 = 0;
    return;
  }
  *param_10 = (byte)(param_9 >> 6) & 1;
  *param_5 = 0;
  *param_6 = fVar2;
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    local_c = (float)KeyBinding_NextUtf8Codepoint();
    iVar4 = Crt_iswspace();
    if (iVar4 == 0) break;
    cVar1 = *param_2;
  }
  *param_7 = param_2;
  return;
}

