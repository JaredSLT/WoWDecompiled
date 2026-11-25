
void __fastcall LCDGfx_SelectDibAndColors(int param_1)

{
  HGDIOBJ pvVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    pvVar1 = SelectObject(*(HDC *)(param_1 + 0x14),*(HGDIOBJ *)(param_1 + 0x18));
    *(HGDIOBJ *)(param_1 + 0x1c) = pvVar1;
    SetTextColor(*(HDC *)(param_1 + 0x14),0xffffff);
    SetBkColor(*(HDC *)(param_1 + 0x14),0);
  }
  return;
}

