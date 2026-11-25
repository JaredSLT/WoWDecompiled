
void __fastcall GfxObj_FlushSixSlots2498ThenClearMask(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x2498) != 0) {
    uVar2 = 0;
    iVar1 = param_1 + 0x249c;
    do {
      if ((*(uint *)(param_1 + 0x2498) & 1 << ((byte)uVar2 & 0x1f)) != 0) {
        (**(code **)(**(int **)(param_1 + 0x38a8) + 0xdc))(*(int **)(param_1 + 0x38a8),uVar2,iVar1);
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x10;
    } while (uVar2 < 6);
    *(undefined4 *)(param_1 + 0x2498) = 0;
  }
  return;
}

