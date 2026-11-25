
void __thiscall GfxShader_CreateKind1ViaVtbl1a8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  if (((*(int *)(param_1 + 0xf2c) != 0) && (*(int *)(param_2 + 0x58) != 0)) &&
     (*(int *)(param_2 + 0x50) == 2)) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x38a8) + 0x1a8))
                      (*(int **)(param_1 + 0x38a8),*(undefined4 *)(param_2 + 0x5c),&param_2);
    if (iVar2 == 0) {
      *(int *)(iVar1 + 0x20) = param_2;
      *(undefined4 *)(iVar1 + 0x2c) = 1;
    }
  }
  return;
}

