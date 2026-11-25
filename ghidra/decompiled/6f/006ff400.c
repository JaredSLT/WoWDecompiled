
void luaX_init(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  
  iVar4 = 0;
  do {
    uVar2 = 0xffffffff;
    pcVar5 = (&PTR_DAT_00811d68)[iVar4];
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar3 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar3 != '\0');
    iVar1 = luaS_newlstr(~uVar2 - 1);
    *(byte *)(iVar1 + 5) = *(byte *)(iVar1 + 5) | 0x10;
    cVar3 = (char)iVar4;
    iVar4 = iVar4 + 1;
    *(char *)(iVar1 + 6) = cVar3 + '\x01';
    if (0x14 < iVar4) {
      return;
    }
  } while( true );
}

