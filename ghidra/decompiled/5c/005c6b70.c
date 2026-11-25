
float10 __thiscall CGxFont_GlyphAdvanceOrBearing(int param_1,undefined4 param_2,uint param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  float10 fVar3;
  float local_c;
  
  if (param_1 == 0) {
    return (float10)DAT_007ffd74;
  }
  local_c = 0.0;
  pcVar2 = param_4;
  if (*param_4 != '\0') {
    while( true ) {
      iVar1 = CGxFont_ClassifyPipeOrNewline(0,param_3,&param_4);
      pcVar2 = pcVar2 + param_3;
      if (iVar1 == 6) break;
      if ((iVar1 == 2) || (*pcVar2 == '\0')) goto LAB_005c6bfd;
    }
    if ((param_3 & 0x10) == 0) {
      fVar3 = (float10)CGxFont_CacheKernAdvance(param_1,param_4);
    }
    else {
      fVar3 = (float10)CGxFont_CachedKernOrCenteredAdvance(param_1,param_4);
    }
    local_c = (float)fVar3;
    if (fVar3 != (float10)DAT_007ffd74) {
      return fVar3;
    }
  }
LAB_005c6bfd:
  iVar1 = CGxFont_FindOrRasterizeCharDesc(param_1);
  if (iVar1 == 0) {
    return (float10)local_c;
  }
  fVar3 = (float10)CGxFont_ScaledField50OrFloor(iVar1,param_3 >> 7 & 0xffffff01,param_2);
  return fVar3 + (float10)*(int *)(iVar1 + 0x48);
}

