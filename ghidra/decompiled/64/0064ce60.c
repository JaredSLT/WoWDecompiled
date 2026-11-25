
undefined * __fastcall SErr_LoadStringOrTable(int param_1)

{
  HINSTANCE hInstance;
  undefined *puVar1;
  UINT uID;
  LPSTR lpBuffer;
  int iVar2;
  
  iVar2 = 0x100;
  lpBuffer = &DAT_00c53c00;
  uID = param_1 + 0x5100;
  hInstance = (HINSTANCE)Import_GetModuleHandleA();
  iVar2 = LoadStringA(hInstance,uID,lpBuffer,iVar2);
  puVar1 = &DAT_00c53c00;
  if (iVar2 == 0) {
    puVar1 = (&PTR_s_ERROR___u__0x_08x___s_0080e5c0)[param_1];
  }
  return puVar1;
}

