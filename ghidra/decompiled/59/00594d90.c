
void __thiscall CGxDevice_AddMipSizeIfFmtChanged(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x20) != *(int *)(param_1 + 0x74)) {
    *(int *)(param_2 + 0x20) = *(int *)(param_1 + 0x74);
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    iVar1 = CGxDevice_TexMipByteSize(param_2,0xffffffff,0xffffffff);
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + iVar1;
  }
  return;
}

