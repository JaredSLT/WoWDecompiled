
void FILEMAP_Destroy(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x18),s_E__build_buildWoW_Storm_Source_S_00865b94,0x13e,0);
  }
  StringPtr_destroy();
  FILEMAP_UnlinkNode();
  piVar1 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)FILEMAP_ResolveLink(0xffffffff);
    *piVar2 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  SMem3_FreeLockedAlways1(param_1,s___AUFILEMAP___00865c34,0xfffffffe,0);
  return;
}

