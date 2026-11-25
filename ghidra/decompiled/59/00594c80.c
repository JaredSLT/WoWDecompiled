
void __thiscall CGxDevice_AddMipSizeClearRect(int param_1,char *param_2)

{
  int iVar1;
  
  if (*param_2 != '\0') {
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
    iVar1 = CGxDevice_TexMipByteSize(param_2,*(int *)(param_2 + 0x10) - *(int *)(param_2 + 8),
                         *(int *)(param_2 + 0xc) - *(int *)(param_2 + 4));
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + iVar1;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 0x28);
    *param_2 = '\0';
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 0x24);
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
    param_2[0x10] = '\0';
    param_2[0x11] = '\0';
    param_2[0x12] = '\0';
    param_2[0x13] = '\0';
  }
  return;
}

