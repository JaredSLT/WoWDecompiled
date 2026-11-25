
void __thiscall UIBindings_WriteBindLines_Header3c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 local_404 [1024];
  
  uVar3 = *(uint *)(param_1 + 0x3c + param_2 * 0x28);
  iVar1 = param_2 * 0x28;
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    SStr_PrintfVaStack(local_404,0x400,s_bind__s__s_00846e5c,*(undefined4 *)(uVar3 + 0x14),
                 *(undefined4 *)(uVar3 + 0x1c));
    puVar4 = &param_2;
    uVar2 = SStr_Len(local_404);
    OsFile_WriteFile(uVar2,puVar4);
    uVar3 = *(uint *)(*(int *)(param_1 + iVar1 + 0x34) + uVar3 + 4);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
  }
  return;
}

