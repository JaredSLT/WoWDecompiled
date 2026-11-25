
void __thiscall createcrappygreentexture_blp(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_2 * 0x40 + *(int *)(param_1 + 0x1d8);
  if (*(int *)(param_2 * 0x40 + 0x38 + *(int *)(param_1 + 0x1d8)) == 0) {
    uVar1 = Texture_LoadPackedClampTgaOrBlp();
    *(undefined4 *)(iVar2 + 0x38) = uVar1;
    if (*(char *)(*(int *)(iVar2 + 0x18) + *(int *)(param_1 + 0x124)) != '\0') {
      uVar1 = Texture_LoadPackedClampTgaOrBlp();
      *(undefined4 *)(iVar2 + 0x3c) = uVar1;
      return;
    }
    *(undefined4 *)(iVar2 + 0x3c) = 0;
  }
  return;
}

