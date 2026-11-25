
void __thiscall CEzLcd_RecreateFontPointSize(int param_1,int param_2)

{
  HFONT pHVar1;
  int iVar2;
  LOGFONTA *pLVar3;
  LOGFONTA local_40;
  
  pLVar3 = &local_40;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    pLVar3->lfHeight = 0;
    pLVar3 = (LOGFONTA *)&pLVar3->lfWidth;
  }
  GetObjectA(*(HANDLE *)(param_1 + 0x260),0x3c,&local_40);
  DeleteObject(*(HGDIOBJ *)(param_1 + 0x260));
  *(undefined4 *)(param_1 + 0x260) = 0;
  local_40.lfHeight = MulDiv(param_2,0x60,0x48);
  local_40.lfHeight = -local_40.lfHeight;
  pHVar1 = CreateFontIndirectA(&local_40);
  *(HFONT *)(param_1 + 0x260) = pHVar1;
  return;
}

