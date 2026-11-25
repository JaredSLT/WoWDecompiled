
void __fastcall
CGxFont_MeasureUnbrokenToNewline(undefined4 param_1,char *param_2,float param_3,int *param_4,float *param_5,
            undefined4 *param_6,uint param_7)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  float10 fVar7;
  float local_18;
  float local_14;
  int local_10;
  
  uVar4 = param_7;
  if (param_3 == DAT_007ffd74) {
    *param_4 = 0;
    *param_5 = 0.0;
    *param_6 = 0;
    return;
  }
  cVar2 = *param_2;
  uVar6 = 0;
  local_18 = 0.0;
  local_14 = 0.0;
  pcVar5 = param_2;
  while ((cVar2 != '\0' && (iVar3 = CGxFont_ClassifyPipeOrNewline(0,uVar4,&param_7), iVar3 != 2))) {
    switch(iVar3) {
    case 0:
    case 1:
    case 4:
    case 5:
      break;
    default:
      iVar3 = CGxFont_FindOrRasterizeCharDesc(param_7);
      if (iVar3 != 0) {
        if (uVar6 == 0) {
          fVar7 = (float10)DAT_007ffd74;
        }
        else if ((uVar4 & 0x10) == 0) {
          fVar7 = (float10)CGxFont_CacheKernAdvance(uVar6,param_7);
        }
        else {
          fVar7 = (float10)CGxFont_CachedKernOrCenteredAdvance(uVar6,param_7);
        }
        local_14 = (float)(fVar7 + (float10)local_14);
        fVar7 = (float10)CGxFont_GlyphAdvanceOrBearing(param_3,uVar4,pcVar5 + local_10);
        local_18 = (float)fVar7;
        uVar6 = param_7;
      }
    }
    pcVar5 = pcVar5 + local_10;
    cVar2 = *pcVar5;
  }
  uVar4 = CGxFont_GetSizeField24c();
  *param_4 = (int)pcVar5 - (int)param_2;
  *param_5 = (local_14 + local_18) * (param_3 / (float)uVar4);
  cVar2 = *pcVar5;
  while (cVar2 != '\0') {
    param_7 = KeyBinding_NextUtf8Codepoint();
    iVar3 = Crt_iswspace(param_7);
    if (iVar3 == 0) break;
    pcVar1 = pcVar5 + local_10;
    pcVar5 = pcVar5 + local_10;
    cVar2 = *pcVar1;
  }
  *param_6 = pcVar5;
  return;
}

