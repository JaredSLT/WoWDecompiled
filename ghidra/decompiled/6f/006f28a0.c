
void XMLTree_StartElement(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_26;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x20,s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0x15,0);
  local_8 = 0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = XMLTree_InitNode(param_1[1],param_2);
  }
  iVar5 = param_1[1];
  local_8 = 0xffffffff;
  if (iVar5 == 0) {
    *param_1 = iVar2;
  }
  else {
    iVar1 = *(int *)(iVar5 + 4);
    if (iVar1 == 0) {
      *(int *)(iVar5 + 4) = iVar2;
    }
    else {
      for (iVar5 = *(int *)(iVar1 + 0x1c); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x1c)) {
        iVar1 = iVar5;
      }
      *(int *)(iVar1 + 0x1c) = iVar2;
    }
  }
  param_1[1] = iVar2;
  iVar5 = *param_3;
  piVar3 = param_3;
  while (iVar5 != 0) {
    piVar3 = piVar3 + 2;
    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
    iVar5 = *piVar3;
  }
  if (0 < *(int *)(iVar2 + 0x10)) {
    uVar4 = SMem3_AllocThenZeroIfFlag8(*(int *)(iVar2 + 0x10) << 3,s_E__build_buildWoW_ENGINE_SOURCE__008715ec,
                         0x2d,0);
    *(undefined4 *)(iVar2 + 0x14) = uVar4;
    iVar5 = 0;
    if (0 < *(int *)(iVar2 + 0x10)) {
      do {
        uVar4 = SStr_Dup(param_3[iVar5 * 2],s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0x2f);
        *(undefined4 *)(*(int *)(iVar2 + 0x14) + iVar5 * 8) = uVar4;
        uVar4 = SStr_Dup(param_3[iVar5 * 2 + 1],s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0x30
                            );
        *(undefined4 *)(*(int *)(iVar2 + 0x14) + 4 + iVar5 * 8) = uVar4;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(iVar2 + 0x10));
    }
  }
  ExceptionList = local_10;
  return;
}

