
WPARAM PumpMessages_PeekMessageA_GetMessageA(code *param_1)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  tagMSG local_20;
  
  iVar3 = 0;
LAB_0066ae24:
  BVar1 = PeekMessageA(&local_20,(HWND)0x0,0,0,0);
  if ((BVar1 == 0) && (param_1 != (code *)0x0)) goto code_r0x0066ae3e;
  goto LAB_0066ae48;
code_r0x0066ae3e:
  iVar2 = (*param_1)(iVar3);
  iVar3 = iVar3 + 1;
  if (iVar2 == 0) {
LAB_0066ae48:
    iVar3 = 0;
    BVar1 = GetMessageA(&local_20,(HWND)0x0,0,0);
    if (BVar1 == 0) {
      return local_20.wParam;
    }
    TranslateMessage(&local_20);
    DispatchMessageA(&local_20);
  }
  goto LAB_0066ae24;
}

