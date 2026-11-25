
undefined4 __fastcall CGxDevice_SetClipboardAcpText(undefined4 param_1)

{
  HWND hWndNewOwner;
  int iVar1;
  HGLOBAL hMem;
  LPVOID pvVar2;
  UINT UVar3;
  BOOL BVar4;
  SIZE_T dwBytes;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  hWndNewOwner = (HWND)CGxDevice_TailCallVfunc3c();
  iVar1 = SStr_Len(param_1);
  dwBytes = iVar1 + 1;
  hMem = GlobalAlloc(0x2042,dwBytes);
  if (hMem == (HGLOBAL)0x0) {
    return 0;
  }
  puVar6 = &stack0xffffffe4;
  pvVar2 = GlobalLock(hMem);
  if (pvVar2 == (LPVOID)0x0) {
    CloseClipboard();
    return 0;
  }
  Crt_chkstk_Probe();
  DecodeUtf8ToUtf16UntilNul(param_1,0x7fffffff,0,0);
  uVar9 = 0;
  uVar8 = 0;
  uVar7 = 0xffffffff;
  uVar5 = 0;
  UVar3 = GetACP();
  (*(code *)PTR_FUN_008824c0)(UVar3,uVar5,puVar6,uVar7,pvVar2,dwBytes,uVar8,uVar9);
  GlobalUnlock(hMem);
  BVar4 = OpenClipboard(hWndNewOwner);
  if (BVar4 == 0) {
    GlobalFree(hMem);
    return 0;
  }
  BVar4 = EmptyClipboard();
  if (BVar4 == 0) {
    CloseClipboard();
    GlobalFree(hMem);
    return 0;
  }
  SetClipboardData(1,hMem);
  CloseClipboard();
  return 1;
}

