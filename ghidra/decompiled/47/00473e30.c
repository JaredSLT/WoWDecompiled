
void SurveyDownloadGlue_SignalAuthenticated(void)

{
  int iVar1;
  int *piVar2;
  undefined1 local_44 [32];
  undefined1 local_24 [32];
  
  DAT_00b42199 = 0;
  if (DAT_00b421f0 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b421f0,s_E__build_buildWoW_WoW_Source_Glu_00838958,0x9f,0);
  }
  iVar1 = DAT_00b421c0;
  DAT_00b421f0 = 0;
  DAT_00b421f4 = 0;
  if (DAT_00b421c0 != 0) {
    thunk_thunk_SFile_DecRefDeleteOrMovePartial();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    DAT_00b421c0 = 0;
  }
  if (DAT_00c28118 == (int *)0x0) {
    DAT_00c28118 = (int *)SMem3_AllocThenZeroIfFlag8(0x14,s_E__build_buildWoW_WoW_Source_Glu_008371a0,0xd2,0);
    if (DAT_00c28118 == (int *)0x0) {
      DAT_00c28118 = (int *)0x0;
    }
    else {
      DAT_00c28118[1] = 0;
      DAT_00c28118[2] = 0;
      DAT_00c28118[3] = 0;
      *DAT_00c28118 = (int)&PTR_FUN_00803808;
    }
  }
  piVar2 = DAT_00c28118;
  SStr_CopyCapped(local_44,s_LOGIN_STATE_AUTHENTICATED_00836e58,0x20);
  SStr_CopyCapped(local_24,s_LOGIN_OK_00836d90,0x20);
  (**(code **)(*piVar2 + 0x10))(4,0,0,local_44,local_24);
  DAT_00b41da0 = 1;
  return;
}

