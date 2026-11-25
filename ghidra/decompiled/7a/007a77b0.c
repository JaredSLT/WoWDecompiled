
int OsClipboard_GetText(void)

{
  HWND hWndNewOwner;
  BOOL BVar1;
  HGLOBAL hMem;
  LPVOID pvVar2;
  int iVar3;
  UINT UVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  UINT *pUVar8;
  UINT aUStack_38 [2];
  LPVOID pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_c;
  int local_8;
  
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
  uStack_28 = 0x7a77fb;
  pvVar2 = GlobalLock(hMem);
  if (pvVar2 == (LPVOID)0x0) {
    CloseClipboard();
    return 0;
  }
  uStack_28 = 0;
  uStack_2c = 0xffffffff;
  aUStack_38[1] = 1;
  aUStack_38[0] = 0x7a7821;
  pvStack_30 = pvVar2;
  aUStack_38[0] = GetACP();
  pUVar8 = aUStack_38;
  iVar3 = (*(code *)PTR_FUN_008824b0)();
  Crt_chkstk_Probe();
  uVar7 = 0xffffffff;
  uVar6 = 1;
  iVar5 = iVar3;
  UVar4 = GetACP();
  (*(code *)PTR_FUN_008824b0)(UVar4,uVar6,pvVar2,uVar7,pUVar8,iVar5);
  local_8 = iVar3 * 3;
  iVar5 = SMem3_AllocThenZeroIfFlag8(local_8,s_E__build_buildWoW_ENGINE_SOURCE__0087d434,0x87,0);
  OsClipboard_Utf16ToUtf8(aUStack_38,iVar3,&local_c,0);
  *(undefined1 *)(local_c + iVar5) = 0;
  GlobalUnlock(hMem);
  CloseClipboard();
  return iVar5;
}

