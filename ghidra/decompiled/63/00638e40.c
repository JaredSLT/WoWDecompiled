
void __fastcall ConsoleClient_ReplaceTailAt18(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x14) = iVar1;
  *(int *)(param_1 + 0xc) = iVar1;
  *(undefined1 *)(iVar1 + *(int *)(param_1 + 8)) = 0;
  iVar1 = SStr_Len(param_2);
  ConsoleClient_GrowLine();
  SStr_CopyCapped(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8),param_2,0x7fffffff);
  iVar1 = *(int *)(param_1 + 0x14) + iVar1;
  *(int *)(param_1 + 0x14) = iVar1;
  *(int *)(param_1 + 0xc) = iVar1;
  return;
}

