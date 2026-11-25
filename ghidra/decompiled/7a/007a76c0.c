
undefined4 __fastcall OsClipboard_LockAcpAndConvertUtf8(undefined4 param_1,undefined4 param_2)

{
  HWND hWndNewOwner;
  BOOL BVar1;
  HGLOBAL hMem;
  LPVOID pvVar2;
  undefined4 uVar3;
  UINT UVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  UINT *pUVar7;
  undefined4 uVar8;
  UINT aUStack_3c [2];
  LPVOID pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = param_2;
  hWndNewOwner = (HWND)CGxDevice_TailCallVfunc3c();
  BVar1 = OpenClipboard(hWndNewOwner);
  if (BVar1 == 0) {
    return 0;
  }
  hMem = (HGLOBAL)(*(code *)PTR_FUN_008824d0)();
  if (hMem == (HGLOBAL)0x0) {
    CloseClipboard();
    return 0;
  }
  uStack_2c = 0x7a7711;
  pvVar2 = GlobalLock(hMem);
  if (pvVar2 == (LPVOID)0x0) {
    CloseClipboard();
    return 0;
  }
  uStack_2c = 0;
  uStack_30 = 0xffffffff;
  aUStack_3c[1] = 1;
  aUStack_3c[0] = 0x7a7737;
  pvStack_34 = pvVar2;
  aUStack_3c[0] = GetACP();
  pUVar7 = aUStack_3c;
  uVar3 = (*(code *)PTR_FUN_008824b0)();
  Crt_chkstk_Probe();
  uVar6 = 0xffffffff;
  uVar5 = 1;
  uVar8 = uVar3;
  UVar4 = GetACP();
  (*(code *)PTR_FUN_008824b0)(UVar4,uVar5,pvVar2,uVar6,pUVar7,uVar8);
  OsClipboard_Utf16ToUtf8(aUStack_3c,uVar3,&local_10,0);
  *(undefined1 *)(local_10 + local_c) = 0;
  GlobalUnlock(hMem);
  CloseClipboard();
  return 1;
}

