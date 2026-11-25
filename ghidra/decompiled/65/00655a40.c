
undefined4
SFile_InsertArchiveByPriority(int param_1,char *param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_8;
  
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      SFile_InitHashTable();
      iVar1 = SFile_LockFindAddRef();
      if (iVar1 == 0) {
        SErr_SetCachedError(0x57);
        SFile_DecArchiveRef();
        return 0;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
      iVar2 = SMem3_AllocThenZeroIfFlag8(0x2a0,s___AUARCHIVEREC_SFile_Storm___008666b4,0xfffffffe,8);
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)SFile_InitArchiveLocks();
        if (piVar3 != (int *)0x0) {
          piVar3[0xe] = piVar3[0xe] + 1;
        }
      }
      *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
      SStr_CopyCapped(piVar3 + 0xf,iVar1 + 0x3c,0x104);
      local_8 = *(undefined4 *)(iVar1 + 0x140);
      iVar1 = RefNode80fdfc_AllocCtorIfArg0(&local_8,0);
      piVar3[0x50] = iVar1;
      piVar3[0x5d] = param_1;
      piVar3[0x52] = param_3;
      piVar3[0xa6] = 0;
      SStr_CopyCapped(piVar3 + 0x5e,param_2,0x7fffffff);
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
      if ((((uint)DAT_00c53fe0 & 1) == 0) && (DAT_00c53fe0 != (int *)0x0)) {
        piVar5 = DAT_00c53fe0;
        do {
          if (piVar5[0x52] <= piVar3[0x52]) goto LAB_00655b76;
          piVar5 = (int *)piVar5[1];
        } while ((((uint)piVar5 & 1) == 0) && (piVar5 != (int *)0x0));
      }
      piVar5 = (int *)0x0;
LAB_00655b76:
      if (*piVar3 != 0) {
        piVar4 = (int *)SFile_InsertArchive_LinkRawNext(0xffffffff);
        *piVar4 = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
      if (piVar5 == (int *)0x0) {
        piVar5 = &DAT_00c53fdc;
      }
      iVar1 = *piVar5;
      *piVar3 = iVar1;
      piVar3[1] = *(int *)(iVar1 + 4);
      *(int **)(iVar1 + 4) = piVar3;
      *piVar5 = (int)piVar3;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
      *param_5 = piVar3;
      SFile_DecArchiveRef();
      return 1;
    }
  }
  SErr_SetCachedError(0x57);
  return 0;
}

