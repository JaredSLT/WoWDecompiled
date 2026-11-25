
void __thiscall GDI_ReplaceFontFaceAt260(int param_1,char *param_2)

{
  HFONT pHVar1;
  int iVar2;
  LOGFONTA *pLVar3;
  LOGFONTA local_40;
  
  if (param_2 != (char *)0x0) {
    pLVar3 = &local_40;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      pLVar3->lfHeight = 0;
      pLVar3 = (LOGFONTA *)&pLVar3->lfWidth;
    }
    GetObjectA(*(HANDLE *)(param_1 + 0x260),0x3c,&local_40);
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x260));
    *(undefined4 *)(param_1 + 0x260) = 0;
    _strncpy(local_40.lfFaceName,param_2,0x20);
    pHVar1 = CreateFontIndirectA(&local_40);
    *(HFONT *)(param_1 + 0x260) = pHVar1;
  }
  return;
}

