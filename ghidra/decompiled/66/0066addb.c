
/* WARNING (jumptable): Unable to track spacebase fully for stack */

WPARAM __fastcall MsgPump_PeekTranslateDispatch(undefined4 param_1,char param_2,code *param_3)

{
  code *pcVar1;
  char in_AL;
  BOOL BVar2;
  int iVar3;
  code *unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  int iVar4;
  code *unaff_EDI;
  bool in_SF;
  tagMSG tStack_20;
  
  if (in_SF) {
LAB_0066ad90:
    tStack_20.pt.y = 0x66ad95;
    BREAKCMD_FireAndRemove();
    do {
      if ((unaff_ESI == (int *)0x0) || (unaff_ESI != DAT_00c5a3d0)) {
        if (unaff_EBX == (code *)0x82) {
          WNDREC_Destroy();
        }
        if (*(undefined4 **)(unaff_EBP + 0x18) != (undefined4 *)0x0) {
          **(undefined4 **)(unaff_EBP + 0x18) = *(undefined4 *)(unaff_EBP + -8);
        }
        if (*(undefined4 **)(unaff_EBP + 0x1c) != (undefined4 *)0x0) {
          **(undefined4 **)(unaff_EBP + 0x1c) = *(undefined4 *)(unaff_EBP + -4);
        }
        return 1;
      }
      unaff_ESI = (int *)0x0;
      tStack_20.pt.y = 0x66ad40;
      param_3 = unaff_EBX;
      BREAKCMD_FireAndRemove();
      switch(unaff_EBX) {
      case (code *)0x100:
        goto switchD_0066ad52_caseD_100;
      case (code *)0x101:
        param_3 = unaff_EDI;
        goto LAB_0066ad90;
      case (code *)0x111:
        param_3 = (code *)((uint)unaff_EDI & 0xffff);
        goto LAB_0066ad90;
      case (code *)0x112:
        param_3 = unaff_EDI;
        goto LAB_0066ad90;
      }
    } while( true );
  }
  *(char *)(unaff_EBP + 0x590066ad) = *(char *)(unaff_EBP + 0x590066ad) + in_AL;
  iVar4 = *unaff_ESI;
  unaff_EBX[-0x53] = (code)((char)unaff_EBX[-0x53] + (char)((uint)param_1 >> 8));
  *(char *)(unaff_EBP + 0x66ad) = *(char *)(unaff_EBP + 0x66ad) + param_2;
  *(int *)(&stack0x00000000 + iVar4) = *(int *)(&stack0x00000000 + iVar4) + iVar4;
  pcVar1 = param_3;
  iVar4 = 0;
LAB_0066ae24:
  BVar2 = PeekMessageA(&tStack_20,(HWND)0x0,0,0,0);
  if ((BVar2 == 0) && (pcVar1 != (code *)0x0)) goto code_r0x0066ae3e;
  goto LAB_0066ae48;
switchD_0066ad52_caseD_100:
  param_3 = unaff_EDI;
  goto LAB_0066ad90;
code_r0x0066ae3e:
  iVar3 = (*pcVar1)(iVar4);
  iVar4 = iVar4 + 1;
  if (iVar3 == 0) {
LAB_0066ae48:
    iVar4 = 0;
    BVar2 = GetMessageA(&tStack_20,(HWND)0x0,0,0);
    if (BVar2 == 0) {
      return tStack_20.wParam;
    }
    TranslateMessage(&tStack_20);
    DispatchMessageA(&tStack_20);
  }
  goto LAB_0066ae24;
}

