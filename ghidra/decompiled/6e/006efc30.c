
void __fastcall TSExplicitList_FrameFactoryNode_Destroy(int param_1)

{
  int iVar1;
  uint uVar2;
  uint local_18;
  int local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_21;
  local_10 = ExceptionList;
  local_18 = 0;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    local_14 = 0;
    ExceptionList = &local_10;
    do {
      iVar1 = *(int *)(param_1 + 8);
      local_8 = 0;
      while ((uVar2 = *(uint *)(iVar1 + local_14 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_FrameFactoryNode_NodeAt(uVar2);
        TSExplicitList_FrameFactoryNode_Unlink();
      }
      local_8 = 0xffffffff;
      TSExplicitList_FrameFactoryNode_Unlink();
      local_18 = local_18 + 1;
      local_14 = local_14 + 0xc;
    } while (local_18 < *(uint *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AV__TSExplicitList_UFrameFacto_008712f8,0xfffffffe,0);
  }
  ExceptionList = local_10;
  return;
}

