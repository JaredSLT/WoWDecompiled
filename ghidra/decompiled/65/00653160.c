
bool SFile_CheckArchiveSign(undefined4 param_1,uint *param_2,int param_3,uint param_4,undefined *param_5,
                 int param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_8;
  
  if ((param_3 == 0) && (param_5 == (undefined *)0x0)) {
    param_4 = 0x100;
    param_5 = &DAT_0080e748;
    param_6 = 4;
  }
  if (param_2 == (uint *)0x0) {
    param_2 = &local_8;
  }
  *param_2 = 0;
  iVar2 = SFile_LockFindAddRef();
  if (iVar2 == 0) {
    SFile_DecArchiveRef();
    return false;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 8));
  SSignature_AllocContext(param_6);
  uVar3 = SMem3_AllocThenZeroIfFlag8(0x10000,s_E__build_buildWoW_Storm_Source_S_00866650,0xf01,0);
  uVar6 = *(uint *)(iVar2 + 0x154);
  param_6 = 0;
  while (local_8 = uVar3, uVar6 != 0) {
    uVar5 = 0x10000;
    if (uVar6 < 0x10001) {
      uVar5 = uVar6;
    }
    param_4 = 0;
    uVar6 = uVar6 - uVar5;
    cVar1 = (**(code **)(**(int **)(iVar2 + 0x140) + 4))(uVar3,param_6,0,uVar5,&param_4);
    uVar3 = local_8;
    if ((cVar1 == '\0') || (param_4 != uVar5)) goto LAB_006532cb;
    param_6 = param_6 + uVar5;
    Sha1_UpdateKeepBlockTail(uVar5);
    uVar3 = local_8;
  }
  Sha1_UpdateKeepBlockTail(7);
  local_8 = SSignature_GetField0C();
  cVar1 = (**(code **)(**(int **)(iVar2 + 0x140) + 4))(uVar3,param_6,0,local_8,&param_4);
  if ((cVar1 != '\0') && (param_4 == local_8)) {
    Sha1_UpdateKeepBlockTail(local_8);
  }
LAB_006532cb:
  SMem3_FreeLockedAlways1(uVar3,s_E__build_buildWoW_Storm_Source_S_00866650,0xf2b,0);
  iVar4 = SSignature_Matches(param_5);
  uVar6 = (-(uint)(iVar4 != 0) & 4) + 1;
  *param_2 = uVar6;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 8));
  SFile_DecArchiveRef();
  return uVar6 == 5;
}

