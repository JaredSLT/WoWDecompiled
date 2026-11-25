
/* WARNING (jumptable): Unable to track spacebase fully for stack */

int __fastcall GetScrollInfo_ClampAndSetPos(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char in_AL;
  char cVar2;
  char cVar4;
  HWND hwnd;
  int iVar3;
  char cVar5;
  int unaff_EBX;
  int unaff_EBP;
  int nPos;
  byte in_CF;
  int nBar;
  
  *(uint *)(unaff_EBX + 0x43) = *(uint *)(unaff_EBX + 0x43) << 1 | (uint)in_CF;
  cVar2 = (char)param_1;
  cVar5 = (char)param_2 + in_AL;
  nBar = CONCAT31((int3)((uint)param_2 >> 8),cVar5);
  cVar4 = (char)((uint)param_1 >> 8) + (char)unaff_EBX + cVar2 + '\x01' + in_AL;
  hwnd = (HWND)CONCAT31((int3)(CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar4,cVar2)) >> 8),
                        cVar2 + cVar4);
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + cVar5;
  in((short)nBar);
  *(undefined4 *)(unaff_EBP + -0x20) = 0x1c;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0x17;
  GetScrollInfo(hwnd,nBar,(LPSCROLLINFO)(unaff_EBP + -0x20));
  iVar1 = *(int *)(unaff_EBP + -0xc);
  *(int *)(unaff_EBP + -4) = iVar1;
  nPos = iVar1;
  switch(*(undefined4 *)(unaff_EBP + 8)) {
  case 0:
  case 1:
    nPos = *(int *)(unaff_EBP + -8);
    break;
  case 2:
    nPos = iVar1 + *(int *)(unaff_EBP + 0xc);
    break;
  case 3:
    nPos = iVar1 - *(int *)(unaff_EBP + 0xc);
    break;
  case 4:
    nPos = *(int *)(unaff_EBP + -0x10) + iVar1;
    break;
  case 5:
    nPos = iVar1 - *(int *)(unaff_EBP + -0x10);
    break;
  case 6:
    nPos = *(int *)(unaff_EBP + -0x14);
    break;
  case 7:
    nPos = *(int *)(unaff_EBP + -0x18);
  }
  iVar3 = (*(int *)(unaff_EBP + -0x14) - *(int *)(unaff_EBP + -0x10)) + 1;
  if (iVar3 < nPos) {
    nPos = iVar3;
  }
  if (nPos < *(int *)(unaff_EBP + -0x18)) {
    nPos = *(int *)(unaff_EBP + -0x18);
  }
  if (nPos != iVar1) {
    SetScrollPos(hwnd,nBar,nPos,1);
  }
  return *(int *)(unaff_EBP + -4) - nPos;
}

