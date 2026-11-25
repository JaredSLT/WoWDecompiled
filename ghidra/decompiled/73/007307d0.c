
void __fastcall LCDGfx_RestoreDcObject(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    GdiFlush();
    SelectObject(*(HDC *)(param_1 + 0x14),*(HGDIOBJ *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

