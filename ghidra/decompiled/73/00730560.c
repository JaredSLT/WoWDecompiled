
void __fastcall LCDGfx_ReleaseFramebuffer(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0xc),s_delete_0082e1f8,0xffffffff,0);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(HGDIOBJ *)(param_1 + 0x18) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x10),s_delete___0082e204,0xffffffff,0);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(HDC *)(param_1 + 0x14) != (HDC)0x0) {
    DeleteDC(*(HDC *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

