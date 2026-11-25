
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
SFile_ResolveHashC521e8OrOs(char *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint *param_5,
            undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  char *pcVar5;
  undefined1 local_110 [260];
  undefined4 local_c;
  char *local_8;
  
  param_4 = param_4 | _DAT_00865b40;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  local_c = param_2;
  local_8 = param_1;
  if ((DAT_00c5251d != '\0') ||
     (((*param_1 == '\\' && (param_1[1] == '\\')) || (param_1[1] == ':')))) {
    uVar3 = SFile_ResolvePathWithMpq(param_3,param_4,param_5);
    return uVar3;
  }
  if (DAT_00c5251c == '\0') {
    SFile2_IndexPatternAndExtra();
  }
  if ((param_4 & 3) == 0) goto LAB_00648116;
  if ((param_4 & 2) == 0) {
LAB_00647f89:
    if (DAT_00c521f0 != 0xffffffff) {
      uVar2 = SStr_JenkinsHashNorm(param_1);
      puVar4 = *(uint **)(DAT_00c521e8 + 8 + (DAT_00c521f0 & uVar2) * 0xc);
      if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
        puVar4 = (uint *)0x0;
      }
      for (; (param_1 = local_8, ((uint)puVar4 & 1) == 0 && (puVar4 != (uint *)0x0));
          puVar4 = *(uint **)((int)puVar4 +
                             *(int *)(DAT_00c521e8 + (DAT_00c521f0 & uVar2) * 0xc) + 4)) {
        if ((*puVar4 == uVar2) && (iVar1 = SStr_CmpNI(puVar4[5],local_8,0x7fffffff), iVar1 == 0))
        {
          SStr_CopyCapped(local_c,puVar4[6],param_3);
          *param_5 = puVar4[7];
          return 1;
        }
      }
    }
  }
  else {
    iVar1 = SStr_ChrR();
    pcVar5 = param_1;
    if (iVar1 != 0) {
      pcVar5 = (char *)(iVar1 + 1);
    }
    if (DAT_00c521f0 != 0xffffffff) {
      uVar2 = SStr_JenkinsHashNorm(pcVar5);
      puVar4 = *(uint **)(DAT_00c521e8 + 8 + (DAT_00c521f0 & uVar2) * 0xc);
      if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
        puVar4 = (uint *)0x0;
      }
      for (; (param_1 = local_8, ((uint)puVar4 & 1) == 0 && (puVar4 != (uint *)0x0));
          puVar4 = *(uint **)((int)puVar4 +
                             *(int *)(DAT_00c521e8 + (DAT_00c521f0 & uVar2) * 0xc) + 4)) {
        if ((*puVar4 == uVar2) && (iVar1 = SStr_CmpNI(puVar4[5],pcVar5,0x7fffffff), iVar1 == 0)) {
          SStr_CopyCapped(local_c,puVar4[6],param_3);
          *param_5 = puVar4[7];
          return 1;
        }
      }
      goto LAB_00647f89;
    }
  }
  iVar1 = SStr_CmpN(&DAT_00c521f8,&DAT_00c52418,0x7fffffff);
  if (iVar1 != 0) {
    SStr_CopyCapped(local_110,&DAT_00c52418,0x7fffffff);
    SStr_AppendCapped(local_110,param_1,0x7fffffff);
    if (DAT_00c521f0 != 0xffffffff) {
      uVar2 = SStr_JenkinsHashNorm(local_110);
      puVar4 = *(uint **)(DAT_00c521e8 + 8 + (uVar2 & DAT_00c521f0) * 0xc);
      if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
        puVar4 = (uint *)0x0;
      }
      while( true ) {
        param_1 = local_8;
        if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) goto LAB_00648116;
        if ((*puVar4 == uVar2) && (iVar1 = SStr_CmpNI(puVar4[5],local_110,0x7fffffff), iVar1 == 0)
           ) break;
        iVar1 = TSExplicitList_FILEMAP_NodeAtOffsetOrSentinel(puVar4);
        puVar4 = *(uint **)(iVar1 + 4);
      }
      SStr_CopyCapped(local_c,puVar4[6],param_3);
      *param_5 = puVar4[7];
      param_1 = local_8;
    }
  }
LAB_00648116:
  if (DAT_00865b44 == '\0') {
    param_4 = param_4 & 0xfffffffc;
  }
  iVar1 = SFile_OpenPathAfterHashInit(0,param_1,param_4,param_6);
  if (iVar1 == 0) {
    return 0;
  }
  SStr_CopyCapped(local_c,param_1,param_3);
  *param_5 = 3;
  return 1;
}

