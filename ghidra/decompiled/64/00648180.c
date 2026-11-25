
undefined4 __fastcall
SFile_ResolvePathWithMpq(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
            undefined4 *param_5)

{
  char cVar2;
  int iVar1;
  undefined4 local_22;
  
  SStr_CopyCapped(param_2,&DAT_00c52418,param_3);
  SStr_AppendCapped(param_2,param_1,param_3);
  iVar1 = SDir_StatPreferWideOrAnsi();
  cVar2 = (char)((uint)local_22 >> 8);
  if ((iVar1 == 0) && (cVar2 < '\0')) {
    *param_5 = 0;
    return 1;
  }
  iVar1 = SStr_ChrR();
  if (iVar1 != 0) {
    SStr_CopyCapped(param_2,&DAT_00c52418,param_3);
    SStr_AppendCapped(param_2,iVar1 + 1,param_3);
    iVar1 = SDir_StatPreferWideOrAnsi();
    if ((iVar1 == 0) && (cVar2 < '\0')) {
      *param_5 = 0;
      return 1;
    }
  }
  SStr_CopyCapped(param_2,&DAT_00c52418,param_3);
  SStr_AppendCapped(param_2,&DAT_00c520c8,param_3);
  SStr_AppendCapped(param_2,param_1,param_3);
  iVar1 = SDir_StatPreferWideOrAnsi();
  if (iVar1 == 0) {
    if (cVar2 < '\0') {
      *param_5 = 0;
      return 1;
    }
  }
  else {
    SStr_AppendCapped(param_2,&DAT_0084cb44,param_3);
    iVar1 = SDir_StatPreferWideOrAnsi();
    if (iVar1 == 0) {
      if (cVar2 < '\0') {
        *param_5 = 1;
        return 1;
      }
    }
    else {
      if (DAT_00c52418 != '\0') {
        SStr_CopyCapped(param_2,&DAT_00c520c8,param_3);
        SStr_AppendCapped(param_2,param_1,param_3);
        iVar1 = SDir_StatPreferWideOrAnsi();
        if ((iVar1 == 0) && (cVar2 < '\0')) {
          *param_5 = 0;
          return 1;
        }
        SStr_AppendCapped(param_2,&DAT_0084cb44,param_3);
        iVar1 = SDir_StatPreferWideOrAnsi();
        if ((iVar1 == 0) && (cVar2 < '\0')) {
          *param_5 = 1;
          return 1;
        }
      }
      SStr_CopyCapped(param_2,&DAT_00c52418,param_3);
      SStr_AppendCapped(param_2,&DAT_00c520c8,param_3);
      SStr_AppendCapped(param_2,param_1,param_3);
      SStr_AppendCapped(param_2,&DAT_00865b8c,param_3);
      iVar1 = SDir_StatPreferWideOrAnsi();
      if (iVar1 == 0) {
        if (cVar2 < '\0') {
          *param_5 = 2;
          return 1;
        }
      }
      else {
        if (DAT_00c52310 != '\0') {
          SStr_CopyCapped(param_2,&DAT_00c52418,param_3);
          SStr_AppendCapped(param_2,&DAT_00c52310,param_3);
          SStr_AppendCapped(param_2,param_1,param_3);
          iVar1 = SDir_StatPreferWideOrAnsi();
          if (iVar1 == 0) {
            if (-1 < cVar2) {
              return 0;
            }
            *param_5 = 0;
            return 1;
          }
        }
        iVar1 = thunk_ZipFileDir_FindJenkinsHash();
        if (iVar1 != 0) {
          SStr_CopyCapped(param_2,param_1,param_3);
          *param_5 = 4;
          return 1;
        }
        if (DAT_00865b44 == '\0') {
          param_4 = param_4 & 0xfffffffc;
        }
        iVar1 = SFile_OpenPathAfterHashInit(0,param_1,param_4,0);
        if (iVar1 != 0) {
          SStr_CopyCapped(param_2,param_1,param_3);
          *param_5 = 3;
          return 1;
        }
      }
    }
  }
  return 0;
}

