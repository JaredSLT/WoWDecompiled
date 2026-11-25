
bool SFile_LoadFile(undefined4 param_1,int param_2,int *param_3,int *param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar1 = param_2;
  if ((param_2 != 0) && (param_3 != (int *)0x0)) {
    *param_3 = 0;
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
    param_2 = 0;
    iVar1 = SFile_OpenFileRec(param_1,iVar1,param_6,&param_2);
    if (iVar1 != 0) {
      iVar1 = SFile_GetFileSize(param_2,0);
      uVar5 = param_5;
      iVar2 = SMem3_AllocThenZeroIfFlag8(iVar1 + param_5,s_E__build_buildWoW_Storm_Source_S_00866650,0x1435,0);
      iVar3 = SFile_ReadFile(param_2,iVar2,iVar1,0,param_7,param_8,0);
      if (iVar3 == 0) {
        if (iVar2 != 0) {
          SMem3_FreeLockedAlways1(iVar2,s_E__build_buildWoW_Storm_Source_S_00866650,0x144b,0);
        }
      }
      else {
        if (uVar5 != 0) {
          puVar6 = (undefined4 *)(iVar1 + iVar2);
          for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar6 = 0;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
        }
        *param_3 = iVar2;
        if (param_4 != (int *)0x0) {
          *param_4 = iVar1;
        }
      }
    }
    if (param_2 != 0) {
      SFile_CloseFile(param_2);
    }
    return *param_3 != 0;
  }
  SErr_SetCachedError(0x57);
  return false;
}

