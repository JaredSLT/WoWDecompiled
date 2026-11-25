
void __fastcall Renderer_FindIfFormatDiffers(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x60) + 4) + 0x58);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x18) != *(int *)(param_1 + 0x48))) {
    RendererList_FindFormat18(0);
  }
  return;
}

