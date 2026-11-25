
void __fastcall luaT_init(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  iVar5 = 0x80;
  do {
    uVar4 = 0xffffffff;
    pcVar6 = *(char **)(&DAT_00811c74 + iVar5);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar3 = luaS_newlstr(~uVar4 - 1);
    *(undefined4 *)(iVar5 + *(int *)(param_1 + 0x10)) = uVar3;
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + iVar5);
    iVar5 = iVar5 + 4;
    *(byte *)(iVar2 + 5) = *(byte *)(iVar2 + 5) | 0x10;
    if (0xbb < iVar5) {
      return;
    }
  } while( true );
}

