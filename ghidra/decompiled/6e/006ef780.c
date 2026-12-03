
void __fastcall TSExplicitList_FrameFactoryNode_Dtor(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int local_14;
  void *local_10;
  code *pcStack_c;
  uint local_8;
  
  pcStack_c = crt_inconsistency_2_2_19;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_008119d4;
  local_8 = 1;
  param_1[4] = 0;
  while ((uVar6 = param_1[3], (uVar6 & 1) == 0 && (uVar6 != 0))) {
    TSExplicitList_FrameFactoryNode_NodeAt(uVar6);
    TSExplicitList_FrameFactoryNode_Unlink();
  }
  uVar6 = 0;
  if (param_1[6] != 0) {
    local_14 = 0;
    do {
      iVar2 = param_1[7];
      while ((uVar3 = *(uint *)(iVar2 + local_14 + 8), (uVar3 & 1) == 0 && (uVar3 != 0))) {
        TSExplicitList_FrameFactoryNode_Unlink();
      }
      uVar6 = uVar6 + 1;
      local_14 = local_14 + 0xc;
    } while (uVar6 < (uint)param_1[6]);
  }
  uVar6 = 0;
  local_8 = local_8 & 0xffffff00;
  if (param_1[6] != 0) {
    do {
      TSExplicitList_FrameFactoryNode_DtorUnlinkAll();
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)param_1[6]);
  }
  if (param_1[7] != 0) {
    SMem3_FreeLockedAlways1(param_1[7],s___AV__TSExplicitList_UFrameFacto_008712f8,0xfffffffe,0);
  }
  piVar1 = param_1 + 2;
  while ((uVar6 = param_1[3], (uVar6 & 1) == 0 && (uVar6 != 0))) {
    iVar2 = *(int *)(param_1[1] + uVar6);
    piVar4 = (int *)(param_1[1] + uVar6);
    if (iVar2 != 0) {
      uVar6 = piVar4[1];
      if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
        piVar5 = (int *)((int)piVar4 + (uVar6 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar5 = (int *)(uVar6 & 0xfffffffe);
      }
      *piVar5 = iVar2;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar6 = param_1[3];
    if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar6 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar6 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[3];
    *piVar1 = 0;
    param_1[3] = 0;
  }
  ExceptionList = local_10;
  return;
}

