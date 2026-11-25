
undefined4 __fastcall OsIme_CompositionToUtf8(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  uint dwBufLen;
  HIMC pHVar1;
  UINT UVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 local_40c [1024];
  DWORD local_c;
  HWND local_8;
  
  dwBufLen = param_3;
  puVar4 = param_2;
  for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar4 = 0;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  local_8 = (HWND)OsWindow_SelectHwnd();
  pHVar1 = ImmGetContext(local_8);
  if (pHVar1 == (HIMC)0x0) {
    return 0;
  }
  ImmGetCompositionStringA(pHVar1,local_c,param_2,dwBufLen);
  uVar8 = 0x200;
  puVar7 = local_40c;
  uVar6 = 0xffffffff;
  uVar5 = 1;
  puVar4 = param_2;
  UVar2 = GetACP();
  (*(code *)PTR_FUN_008824b0)(UVar2,uVar5,puVar4,uVar6,puVar7,uVar8);
  OsClipboard_Utf16ToUtf8(local_40c,0x200,&param_3,0);
  *(undefined1 *)(param_3 + (int)param_2) = 0;
  ImmReleaseContext(local_8,pHVar1);
  return 1;
}

