
void SendMessageA_110f(void)

{
  byte bVar1;
  uint in_EAX;
  char *pcVar2;
  char cVar3;
  int unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  int unaff_EDI;
  
  bVar1 = (byte)in_EAX;
  *unaff_ESI = *unaff_ESI + (bVar1 ^ 0x43);
  cVar3 = (char)((int)in_EAX >> 0x1f);
  *(char *)(unaff_EBP + 0x36) = *(char *)(unaff_EBP + 0x36) + cVar3;
  *(char *)(unaff_EBP + 0x35) = *(char *)(unaff_EBP + 0x35) + (char)unaff_EBX + '\x03';
  *(char *)(unaff_EDI + 0x35) = *(char *)(unaff_EDI + 0x35) + (char)((uint)(unaff_EBX + 4) >> 8);
  *(char *)(unaff_EDI + -0x2cffbccb) = *(char *)(unaff_EDI + -0x2cffbccb) + cVar3;
  pcVar2 = (char *)(in_EAX ^ 0x3410000);
  *pcVar2 = *pcVar2 + bVar1;
  SendMessageA((HWND)CONCAT31((int3)((uint)pcVar2 >> 8),bVar1 + 0x43),0x110f,0,0);
  return;
}

