
/* archives.md: named as code in this sentence */

uint SFile2_OpenMpqOrFile(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_Storm_Source_S_00865b94,0x602,0);
  *param_4 = iVar1;
  *(undefined4 *)(iVar1 + 4) = 0;
  iVar1 = SStr_ChrR();
  if (iVar1 != 0) {
    iVar1 = SStr_CmpNI(iVar1,&DAT_00865c18,0x7fffffff);
    if (iVar1 == 0) {
      *(undefined4 *)*param_4 = 0;
      uVar2 = thunk_SFile_OpenArchiveFromPath(param_1,param_2,param_3,*param_4 + 4);
      goto LAB_00648e5a;
    }
  }
  *(undefined4 *)*param_4 = 1;
  uVar3 = ZipFileArchive_Open();
  *(undefined4 *)(*param_4 + 4) = uVar3;
  uVar2 = (uint)(*(int *)(*param_4 + 4) != 0);
LAB_00648e5a:
  if (uVar2 == 0) {
    if (*param_4 != 0) {
      SMem3_FreeLockedAlways1(*param_4,s_delete_0082e1f8,0xffffffff,0);
    }
    *param_4 = 0;
  }
  return uVar2;
}

