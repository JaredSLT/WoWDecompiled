
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CameraClip_LoadDistancePitch(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  char local_214 [256];
  undefined1 local_114 [256];
  undefined4 local_14;
  char *local_10;
  int local_c;
  char *local_8;
  
  local_c = WTF_Account_OpenFile(0);
  if ((local_c != 0) && (local_c != -1)) {
    iVar1 = OsFile_GetFileSizeLow();
    if (iVar1 != 0) {
      Crt_chkstk_Probe();
      local_14 = 0;
      iVar2 = OsFile_ReadFileRetry(iVar1,&local_14);
      if (iVar2 != 0) {
        local_214[iVar1 + -0xc] = '\0';
        local_10 = &stack0xfffffde0;
        do {
          SStr_CopyTokenUntilDelim(&local_10,local_214,0x100,&DAT_0082edfc,0);
          if (local_214[0] != '\0') {
            local_8 = local_214;
            SStr_CopyTokenUntilDelim(&local_8,local_114,0x100,&DAT_0082ee00,0);
            iVar1 = SStr_CmpNI(local_114,s_cameraDistance_0084fff8,0x7fffffff);
            if (iVar1 == 0) {
              SStr_CopyTokenUntilDelim(&local_8,local_114,0x100,&DAT_00844418,0);
              fVar3 = (float10)SStr_ParseFloat10(local_114);
              *(float *)(param_1 + 0xec) = (float)fVar3;
              *(float *)(param_1 + 0x198) = (float)fVar3;
            }
            else {
              iVar1 = SStr_CmpNI(local_114,s_cameraPitch_0084ffec,0x7fffffff);
              if (iVar1 == 0) {
                SStr_CopyTokenUntilDelim(&local_8,local_114,0x100,&DAT_00844418,0);
                fVar4 = (float10)SStr_ParseFloat10(local_114);
                fVar3 = (float10)_DAT_007ffaac;
                *(float *)(param_1 + 0xf4) = (float)(fVar4 * fVar3);
                *(float *)(param_1 + 0x1e0) = (float)(fVar4 * fVar3);
              }
            }
          }
        } while ((local_10 != (char *)0x0) && (*local_10 != '\0'));
      }
    }
    CloseHandle_SkipInvalid();
  }
  return;
}

