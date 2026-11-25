
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall
CGxFont_BytesFittingHeightBudget(int param_1,char *param_2,float param_3,float param_4,float param_5,int param_6,
            char *param_7,float param_8,uint param_9)

{
  char *pcVar1;
  uint uVar2;
  float10 fVar3;
  float10 extraout_ST0;
  undefined4 uStack_14;
  int local_10;
  int local_c;
  float local_8;
  
  if (((((param_1 == 0) || (param_2 == (char *)0x0)) || (*param_2 == '\0')) ||
      ((param_3 == DAT_007ffd74 || (param_4 == DAT_007ffd74)))) ||
     ((param_5 == DAT_007ffd74 || ((param_6 == 0 || (DAT_00c2b9a0 == 0)))))) {
    return 0;
  }
  if ((param_9 & 4) != 0) {
    fVar3 = (float10)CGxFont_Size24cOverScaleOrError();
    param_3 = (float)fVar3;
  }
  uStack_14 = 0;
  uVar2 = TheTruncateItCalls();
  pcVar1 = param_7;
  uStack_14 = 0;
  param_6._3_1_ = '\x01';
  local_c = 0;
  local_8 = 0.0;
  param_8 = (float)((float10)uVar2 / extraout_ST0);
  if (*param_2 != '\0') {
    while( true ) {
      CGxFont_MeasureLineOrUnbroken(param_3,param_4,&local_10,&uStack_14,&param_7,pcVar1,param_9,(int)&param_6 + 3);
      local_10 = (int)param_7 - (int)param_2;
      if ((local_10 == 0) || (param_5 + _DAT_008026bc < local_8 + param_3)) break;
      local_c = local_c + local_10;
      local_8 = param_3 + param_8 + local_8;
      if (param_6._3_1_ == '\0') {
        return local_c;
      }
      param_2 = param_7;
      if (*param_7 == '\0') {
        return local_c;
      }
    }
  }
  return local_c;
}

