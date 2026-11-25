
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PatchDownloadGlue_Start(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  FrameScript_SignalEvent();
  DAT_00b41da0 = 10;
  FrameScript_SignalEvent0();
  _DAT_00b41d40 = thunk_ServerLink_TruncTickOrTsc();
  DAT_00b41d7c = thunk_ServerLink_TruncTickOrTsc();
  iVar3 = DAT_00b42260;
  if (DAT_00b42260 != 0) {
    thunk_thunk_SFile_DecRefDeleteOrMovePartial();
    SMem3_FreeLockedAlways1(iVar3,s_delete_0082e1f8,0xffffffff,0);
  }
  iVar3 = SMem3_AllocThenZeroIfFlag8(0x150,s_E__build_buildWoW_WoW_Source_Glu_008389e8,0x33,0);
  if (iVar3 == 0) {
    DAT_00b42260 = 0;
  }
  else {
    DAT_00b42260 = PartialFile_Init();
  }
  iVar3 = ClientServices_GetLogonObject();
  uVar1 = *(undefined4 *)(iVar3 + 0x80);
  uVar2 = *(undefined4 *)(iVar3 + 0x84);
  iVar3 = ClientServices_GetLogonObject();
  pcVar4 = (char *)(iVar3 + 0x98);
  iVar3 = SStr_CmpNI(pcVar4,s_Patch_008372a0,0x7fffffff);
  if (iVar3 == 0) {
    pcVar4 = s_wow_patch_mpq_008389d8;
  }
  iVar3 = ClientServices_GetLogonObject();
  PartialFile_OpenResume(pcVar4,iVar3 + 0x88,uVar1,uVar2,&local_c);
  Glue_ForwardXferResume(local_c,local_8);
  return;
}

