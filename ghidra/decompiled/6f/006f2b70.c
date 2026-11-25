
void __fastcall XMLTree_FreeNode(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    XMLTree_FreeNode();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    XMLTree_FreeNode();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  SMem3_FreeLockedAlways1(*(undefined4 *)(param_1 + 8),s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0x90,0);
  if (*(int *)(param_1 + 0xc) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0xc),s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0x92,0);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0x10)) {
      do {
        SMem3_FreeLockedAlways1(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 8),
                     s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0x96,0);
        SMem3_FreeLockedAlways1(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4 + iVar1 * 8),
                     s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0x97,0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x10));
    }
    SMem3_FreeLockedAlways1(*(undefined4 *)(param_1 + 0x14),s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0x99,0)
    ;
  }
  return;
}

