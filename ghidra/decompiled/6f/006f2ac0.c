
void __fastcall XMLTree_FreeDocument(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    XMLTree_FreeNode();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  SMem3_FreeLockedAlways1(param_1,s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0x6d,0);
  return;
}

