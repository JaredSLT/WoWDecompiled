
undefined4 __fastcall GetCursorPos_ScreenToClient_ServerLink_PushQuadTickRing16(HWND param_1,int param_2)

{
  int in_EAX;
  char *unaff_EBX;
  tagPOINT tStack_c;
  
  *unaff_EBX = *unaff_EBX + (char)in_EAX;
  param_1->unused = param_1->unused + in_EAX;
  if (DAT_00884e5c == 1) {
    tStack_c.x = DAT_00884e44;
    tStack_c.y = DAT_00884e48;
  }
  else {
    GetCursorPos(&tStack_c);
    ScreenToClient(param_1,&tStack_c);
  }
  ServerLink_PushQuadTickRing16(tStack_c.x,tStack_c.y,0);
  if ((((param_2 != 0x20b) && (param_2 != 0x20c)) && (param_2 != 0xab)) && (param_2 != 0xac)) {
    return 0;
  }
  return 1;
}

