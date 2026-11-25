
uint __fastcall
CGxFont_GlyphCountPastWidth(undefined4 param_1,char *param_2,undefined4 param_3,float param_4,float param_5,
            float *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  
  fVar2 = param_5;
  pfVar5 = (float *)&stack0xffffffe8;
  if ((((param_2 != (char *)0x0) && (*param_2 != '\0')) && (param_5 != 0.0)) &&
     (param_4 != DAT_007ffd74)) {
    iVar1 = (int)param_5 * 4;
    Crt_chkstk_Probe();
    uVar3 = CGxFont_GlyphsFittingWidth(param_3,0x461c4000,fVar2,&param_5,param_9,param_7,&param_7,&stack0xffffffe8
                         ,&stack0xffffffe8 + iVar1);
    if (param_5 < param_4 != (param_5 == param_4)) {
      if (param_6 != (float *)0x0) {
        *param_6 = param_5;
      }
      return uVar3;
    }
    uVar4 = 0;
    if (uVar3 != 0) {
      do {
        if (param_5 - param_4 < *pfVar5) {
          if (param_6 != (float *)0x0) {
            *param_6 = param_5 - *pfVar5;
          }
          return uVar3 - uVar4;
        }
        uVar4 = uVar4 + 1;
        pfVar5 = pfVar5 + 1;
      } while (uVar4 < uVar3);
    }
    if (param_6 != (float *)0x0) {
      *param_6 = 0.0;
    }
  }
  return 0;
}

