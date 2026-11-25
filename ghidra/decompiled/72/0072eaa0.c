
void __thiscall ReplaceFontFromLogfont(int param_1,LOGFONTA *param_2)

{
  HFONT pHVar1;
  
  if (*(HGDIOBJ *)(param_1 + 0x260) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x260));
    *(undefined4 *)(param_1 + 0x260) = 0;
  }
  pHVar1 = CreateFontIndirectA(param_2);
  *(HFONT *)(param_1 + 0x260) = pHVar1;
  *(undefined4 *)(param_1 + 0x58) = 1;
  return;
}

