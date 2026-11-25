
void __thiscall XMLTree_SetAttribute(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      iVar1 = SStr_CmpNI(param_2,*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar3 * 8),0x7fffffff)
      ;
      if (iVar1 == 0) {
        SMem3_FreeLockedAlways1(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4 + iVar3 * 8),
                     s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0xc5,0);
        uVar2 = SStr_Dup(param_3,s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0xc6);
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 4 + iVar3 * 8) = uVar2;
        return;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x10));
  }
  uVar2 = SMem3_ReallocCopyZeroTail(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x10) * 8 + 8,
                       s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0xcc,0);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = SStr_Dup(param_2,s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0xcd);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10) * 8) = uVar2;
  uVar2 = SStr_Dup(param_3,s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0xce);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 4 + *(int *)(param_1 + 0x10) * 8) = uVar2;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}

