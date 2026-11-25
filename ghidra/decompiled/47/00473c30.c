
void SurveyDownloadGlue_Start(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = DAT_00b421c0;
  DAT_00b41da0 = 10;
  if (DAT_00b421c0 != 0) {
    thunk_thunk_SFile_DecRefDeleteOrMovePartial();
    SMem3_FreeLockedAlways1(iVar3,s_delete_0082e1f8,0xffffffff,0);
  }
  iVar3 = SMem3_AllocThenZeroIfFlag8(0x150,s_E__build_buildWoW_WoW_Source_Glu_00838958,0x42,0);
  if (iVar3 == 0) {
    DAT_00b421c0 = 0;
  }
  else {
    DAT_00b421c0 = PartialFile_Init();
  }
  iVar3 = ClientServices_GetLogonObject();
  uVar1 = *(undefined4 *)(iVar3 + 0x80);
  uVar2 = *(undefined4 *)(iVar3 + 0x84);
  iVar3 = ClientServices_GetLogonObject();
  PartialFile_OpenResume(s_WDB_Survey_mpq_00838948,iVar3 + 0x88,uVar1,uVar2,&local_c);
  Glue_ForwardXferResume(local_c,local_8);
  return;
}

