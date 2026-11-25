
void __fastcall InvokeMethod8_Field10_CountFieldC(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + uVar1 * 4) + 8))();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0xc));
  }
  return;
}

