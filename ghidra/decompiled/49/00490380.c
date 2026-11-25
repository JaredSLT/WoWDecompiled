
void __fastcall FrameStack_ParseSavedLines(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char local_98 [128];
  undefined1 local_18 [4];
  char *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != -1) {
    iVar1 = OsFile_GetFileSizeLow();
    Crt_chkstk_Probe();
    OsFile_ReadFileRetry(iVar1,local_18);
    local_98[iVar1 + -0xc] = '\0';
    uVar4 = 0;
    uVar3 = 0;
    local_c = 0;
    local_8 = 0xffffffff;
    uVar5 = 0;
    local_10 = 0;
    local_14 = &stack0xffffff5c;
    do {
      SStr_CopyTokenUntilDelim(&local_14,local_98,0x80,&DAT_0082edfc,0);
      uVar2 = SStr_Len(s_Frame__0084314c);
      iVar1 = SStr_CmpNI(local_98,s_Frame__0084314c,uVar2);
      if (iVar1 == 0) {
        FrameStack_ApplySavedPointAndSize(uVar3,uVar5,uVar4,local_10);
        if (DAT_00cf0c10 == 0) {
          DAT_00ceef6c = DAT_00ceef6c + 1;
          DAT_00cf0c10 = DAT_00ceef6c;
        }
        SStr_Len(s_Frame__0084314c);
        local_c = FrameScript_UserdataFromTableIfV10();
        uVar3 = 0;
        uVar5 = 0;
        local_8 = 0xffffffff;
        uVar4 = 0;
      }
      else {
        uVar2 = SStr_Len(s_FrameLevel__0084313c);
        iVar1 = SStr_CmpNI(local_98,s_FrameLevel__0084313c,uVar2);
        if (iVar1 == 0) {
          iVar1 = SStr_Len(s_FrameLevel__0084313c);
          local_8 = SStr_AtoiSigned(local_98 + iVar1);
        }
        else {
          uVar2 = SStr_Len(&DAT_00843138);
          iVar1 = SStr_CmpNI(local_98,&DAT_00843138,uVar2);
          if (iVar1 == 0) {
            iVar1 = SStr_Len(&DAT_00843138);
            uVar3 = SStr_AtoiSigned(local_98 + iVar1);
          }
          else {
            uVar2 = SStr_Len(&DAT_00843134);
            iVar1 = SStr_CmpNI(local_98,&DAT_00843134,uVar2);
            if (iVar1 == 0) {
              iVar1 = SStr_Len(&DAT_00843134);
              uVar5 = SStr_AtoiSigned(local_98 + iVar1);
            }
            else {
              uVar2 = SStr_Len(&DAT_00843130);
              iVar1 = SStr_CmpNI(local_98,&DAT_00843130,uVar2);
              if (iVar1 == 0) {
                iVar1 = SStr_Len(&DAT_00843130);
                uVar4 = SStr_AtoiSigned(local_98 + iVar1);
              }
              else {
                uVar2 = SStr_Len(&DAT_0084312c);
                iVar1 = SStr_CmpNI(local_98,&DAT_0084312c,uVar2);
                if (iVar1 == 0) {
                  iVar1 = SStr_Len(&DAT_0084312c);
                  local_10 = SStr_AtoiSigned(local_98 + iVar1);
                }
              }
            }
          }
        }
      }
    } while ((local_98[0] != '\0') && (*local_14 != '\0'));
    FrameStack_ApplySavedPointAndSize(uVar3,uVar5,uVar4,local_10);
  }
  return;
}

