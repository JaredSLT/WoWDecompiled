
undefined4 __fastcall CONCAT31_CONCAT31_in_SCARRY4_GetCursorPos_ScreenToClient_ServerLink_PushQuadTick(HWND param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  char *in_EAX;
  undefined3 uVar5;
  int iVar4;
  int *unaff_EBX;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  int *unaff_retaddr;
  tagPOINT tStack_8;
  
  while( true ) {
    *in_EAX = *in_EAX + (char)in_EAX;
    param_1->unused = (int)(in_EAX + param_1->unused);
    uVar5 = (undefined3)((uint)in_EAX >> 8);
    cVar3 = (char)in_EAX + '\x02';
    iVar4 = CONCAT31(uVar5,cVar3 + (&stack0x00000000)[CONCAT31(uVar5,cVar3)]);
    iVar2 = *unaff_EBX;
    in_EAX = (char *)(iVar4 + *unaff_EBX);
    uVar1 = in((short)param_2);
    *unaff_EDI = uVar1;
    cVar3 = (char)((uint)param_1 >> 8);
    if (in_EAX == (char *)0x0 || SCARRY4(iVar4,iVar2) != (int)in_EAX < 0) break;
    *(char *)(unaff_retaddr + -9) = (char)unaff_retaddr[-9] + (char)unaff_retaddr;
    *(char *)(unaff_EDI + -8) = *(char *)(unaff_EDI + -8) + (char)((uint)unaff_retaddr >> 8);
    param_2 = param_2 + 3;
    *(char *)(unaff_ESI + 0x42dc) = *(char *)(unaff_ESI + 0x42dc) + cVar3;
    unaff_EBX = unaff_retaddr;
    unaff_EDI = unaff_EDI + 1;
  }
  *(char *)(unaff_ESI + 0x42dc) = *(char *)(unaff_ESI + 0x42dc) + cVar3;
  *(char *)unaff_retaddr = (char)*unaff_retaddr + (char)in_EAX;
  param_1->unused = (int)(in_EAX + param_1->unused);
  if (DAT_00884e5c == 1) {
    tStack_8.x = DAT_00884e44;
    tStack_8.y = DAT_00884e48;
  }
  else {
    GetCursorPos(&tStack_8);
    ScreenToClient(param_1,&tStack_8);
  }
  ServerLink_PushQuadTickRing16(tStack_8.x,tStack_8.y,0);
  if ((((param_2 != 0x20a) && (param_2 != 0x20b)) && (param_2 != 0xaa)) && (param_2 != 0xab)) {
    return 0;
  }
  return 1;
}

