
void __fastcall LoadImageA_SetClassLong_icon(HWND param_1,LPCSTR param_2)

{
  HMODULE pHVar1;
  HANDLE pvVar2;
  HICON pHVar3;
  LPCSTR name;
  UINT UVar4;
  int iVar5;
  int iVar6;
  UINT UVar7;
  
  UVar7 = 0;
  iVar6 = 0x20;
  iVar5 = 0x20;
  UVar4 = 1;
  name = param_2;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  pvVar2 = LoadImageA(pHVar1,name,UVar4,iVar5,iVar6,UVar7);
  pHVar3 = (HICON)SetClassLongA(param_1,-0xe,(LONG)pvVar2);
  if (pHVar3 != (HICON)0x0) {
    DestroyIcon(pHVar3);
  }
  UVar7 = 0;
  iVar6 = 0x10;
  iVar5 = 0x10;
  UVar4 = 1;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  pvVar2 = LoadImageA(pHVar1,param_2,UVar4,iVar5,iVar6,UVar7);
  pHVar3 = (HICON)SetClassLongA(param_1,-0x22,(LONG)pvVar2);
  if (pHVar3 != (HICON)0x0) {
    DestroyIcon(pHVar3);
  }
  return;
}

