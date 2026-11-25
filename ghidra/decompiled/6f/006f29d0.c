
void XMLTree_AppendText(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (param_3 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = SStr_Len(*(int *)(iVar1 + 0xc));
    }
    iVar3 = SMem3_ReallocCopyZeroTail(*(undefined4 *)(iVar1 + 0xc),iVar2 + 1 + param_3,
                         s_E__build_buildWoW_ENGINE_SOURCE__008715ec,0x48,0);
    *(int *)(iVar1 + 0xc) = iVar3;
    puVar4 = (undefined1 *)(iVar3 + iVar2);
    do {
      *puVar4 = *param_2;
      puVar4 = puVar4 + 1;
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    *puVar4 = 0;
  }
  return;
}

