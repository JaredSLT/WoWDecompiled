
int SFile2_OpenInArchive(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_Storm_Source_S_00865b94,0x61b,0);
  *param_5 = iVar1;
  *(undefined4 *)(iVar1 + 4) = 0;
  iVar1 = SFile_InsertArchiveByPriority(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4,*param_5 + 4);
  if (iVar1 == 0) {
    if (*param_5 != 0) {
      SMem3_FreeLockedAlways1(*param_5,s_delete_0082e1f8,0xffffffff,0);
    }
    *param_5 = 0;
  }
  return iVar1;
}

