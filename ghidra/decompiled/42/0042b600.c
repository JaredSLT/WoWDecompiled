
void __fastcall AppendWindowsFontsDir(LPSTR param_1,UINT param_2)

{
  LPSTR pCVar1;
  UINT UVar2;
  
  UVar2 = GetWindowsDirectoryA(param_1,param_2);
  pCVar1 = param_1 + UVar2;
  if (param_1[UVar2 - 1] != '\\') {
    UVar2 = UVar2 + 1;
    SStr_CopyCapped(pCVar1,&DAT_00833184,param_2 - UVar2);
  }
  SStr_CopyCapped(param_1 + UVar2,s_fonts__008332a4,param_2 - UVar2);
  return;
}

