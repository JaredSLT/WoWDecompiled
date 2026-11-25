
/* WARNING: Instruction at (ram,0x0042e0c1) overlaps instruction at (ram,0x0042e0bc)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __fastcall Wnd_HandleSysCommandCases(int param_1,undefined4 *param_2)

{
  char cVar1;
  char *in_EAX;
  BOOL BVar2;
  HWND pHVar3;
  int unaff_EBX;
  int *piVar4;
  undefined1 *unaff_EBP;
  HWND unaff_ESI;
  char *unaff_EDI;
  
  piVar4 = (int *)(unaff_EBX + -1);
  cVar1 = (char)in_EAX;
  if (param_1 == 1 || piVar4 == (int *)0x0) {
    unaff_EDI[-0x20] = unaff_EDI[-0x20] + (char)((uint)in_EAX >> 8);
    *unaff_EDI = *unaff_EDI + (char)((uint)piVar4 >> 8);
    pHVar3 = (HWND)(param_1 + -2);
    if (pHVar3 == (HWND)0x0 || *unaff_EDI == '\0') {
      unaff_EDI[-0x20] = unaff_EDI[-0x20] + (char)((uint)pHVar3 >> 8);
      param_2 = (undefined4 *)((int)param_2 + 2);
      *in_EAX = *in_EAX + cVar1;
      *piVar4 = (int)(in_EAX + *piVar4);
      *(char *)piVar4 = *(char *)piVar4 + cVar1 + (char)*piVar4 + (char)*param_2;
      unaff_EBP = &stack0xfffffffc;
      if (DAT_00884e68 != 0) {
        DAT_00884e68 = 0;
        return;
      }
      goto code_r0x0042e0b6;
    }
    unaff_EBP[-0x77c01be] = unaff_EBP[-0x77c01be] + (char)pHVar3;
  }
  else {
    pHVar3 = (HWND)((int)&unaff_ESI[-1].unused + 3);
    *in_EAX = cVar1;
code_r0x0042e0b6:
    if ((DAT_00884e60 != param_2) ||
       (in_EAX = (char *)((int)param_2 - 2), unaff_ESI = pHVar3, (char *)0x12 < in_EAX))
    goto switchD_0042e0d1_caseD_3;
  }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(in_EAX[0x42e188]) {
  case '\0':
    if (DAT_00884e64 == 0) {
      DAT_00884e68 = 0;
      return;
    }
    *(int *)(unaff_EBP + -8) = *(short *)(unaff_EBP + 8) - DAT_00884e54;
    *(int *)(unaff_EBP + -4) = *(short *)(unaff_EBP + 10) - DAT_00884e58;
    Wnd_MoveWindowBySavedRect();
    break;
  case '\x01':
    ShowWindow(unaff_ESI,6);
    break;
  case '\x02':
    BVar2 = IsZoomed(unaff_ESI);
    ShowWindow(unaff_ESI,(-(uint)(BVar2 != 0) & 6) + 3);
    break;
  case '\x03':
    Wnd_ApplyDragDelta();
    break;
  case '\x04':
    PostQuitMessage(0);
  }
switchD_0042e0d1_caseD_3:
  if (DAT_00884e64 != 0) {
    ReleaseCapture();
    DAT_00884e64 = 0;
  }
  DAT_00884e68 = 0;
  return;
}

