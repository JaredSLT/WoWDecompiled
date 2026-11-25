
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FrameStack_WriteFrameLevelXYWH(int *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined1 *puVar5;
  undefined1 local_ac [128];
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [4];
  float local_8;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  if ((((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && ((param_1[0x2d] & 0x1000U) != 0)) &&
     ((param_1[0x2d] & 0x300U) != 0)) {
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0.0;
    local_20 = 0;
    iVar2 = CLayoutFrame_CopyCachedRect(&local_1c);
    if (iVar2 == 0) {
      CLayoutFrame_RefreshOrDefer(1);
      iVar2 = CLayoutFrame_CopyCachedRect(&local_1c);
      if (iVar2 == 0) {
        return;
      }
    }
    iVar2 = CLayoutFrame_CopyCachedRect(&local_2c);
    if (iVar2 != 0) {
      SStr_PrintfVaStack(local_ac,0x80,s_Frame___s_008431b4,pcVar1);
      puVar5 = local_c;
      uVar3 = SStr_Len(local_ac);
      OsFile_WriteFile(uVar3,puVar5);
      SStr_PrintfVaStack(local_ac,0x80,s_FrameLevel___d_008431a4,param_1[0x31]);
      puVar5 = local_c;
      uVar3 = SStr_Len(local_ac);
      OsFile_WriteFile(uVar3,puVar5);
      if ((param_1[0x2d] & 0x100U) != 0) {
        local_8 = (float)param_1[0x1f];
        fVar4 = (float10)GetScreenWidth_LoadAspectTimes075();
        ThePixelSnap((float)(((float10)local_18 / (float10)local_8) * fVar4 * (float10)_DAT_007ffd68
                            ));
        uVar3 = TheTruncateItCalls();
        SStr_PrintfVaStack(local_ac,0x80,s_X___d_0084319c,uVar3);
        puVar5 = local_c;
        uVar3 = SStr_Len(local_ac);
        OsFile_WriteFile(uVar3,puVar5);
        local_8 = (float)param_1[0x1f];
        fVar4 = (float10)GetScreenWidth_LoadAspectTimes075();
        ThePixelSnap((float)((((float10)local_14 - (float10)local_24) / (float10)local_8) *
                            fVar4 * (float10)_DAT_007ffd68));
        uVar3 = TheTruncateItCalls();
        SStr_PrintfVaStack(local_ac,0x80,s_Y___d_00843194,uVar3);
        puVar5 = local_c;
        uVar3 = SStr_Len(local_ac);
        OsFile_WriteFile(uVar3,puVar5);
      }
      if ((param_1[0x2d] & 0x200U) != 0) {
        local_8 = (float)param_1[0x1f];
        fVar4 = (float10)GetScreenWidth_LoadAspectTimes075();
        ThePixelSnap((float)((((float10)local_10 - (float10)local_18) / (float10)local_8) *
                            fVar4 * (float10)_DAT_007ffd68));
        uVar3 = TheTruncateItCalls();
        SStr_PrintfVaStack(local_ac,0x80,s_W___d_0084318c,uVar3);
        puVar5 = local_c;
        uVar3 = SStr_Len(local_ac);
        OsFile_WriteFile(uVar3,puVar5);
        local_8 = (float)param_1[0x1f];
        fVar4 = (float10)GetScreenWidth_LoadAspectTimes075();
        ThePixelSnap((float)((((float10)local_14 - (float10)local_1c) / (float10)local_8) *
                            fVar4 * (float10)_DAT_007ffd68));
        uVar3 = TheTruncateItCalls();
        SStr_PrintfVaStack(local_ac,0x80,s_H___d_00843184,uVar3);
        puVar5 = local_c;
        uVar3 = SStr_Len(local_ac);
        OsFile_WriteFile(uVar3,puVar5);
      }
    }
  }
  return;
}

