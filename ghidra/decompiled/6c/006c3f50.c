
void __fastcall CMapObjGroup_WaitCloseThenRelink(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = **(undefined4 **)(param_1 + 0x160);
  WorkList85670_WaitThenRequeue();
  *(undefined4 *)(param_1 + 0x160) = 0;
  SFile_CloseAndFreeFile(uVar1);
  CMapObjGroup_RelinkCopyThenGreenTex();
  return;
}

