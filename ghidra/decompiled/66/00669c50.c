
void __fastcall Fmt_EraseDigitRunBeforeDollar(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  
  pcVar3 = _strchr(param_1,0x24);
  if (pcVar3 != (char *)0x0) {
    iVar4 = Crt_isdigit((int)pcVar3[-1]);
    pcVar2 = pcVar3;
    while (iVar4 != 0) {
      iVar4 = Crt_isdigit((int)pcVar2[-2]);
      pcVar2 = pcVar2 + -1;
    }
    uVar5 = 0xffffffff;
    pcVar6 = pcVar3;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    Crt_Memmove_Alt(pcVar2,pcVar3 + 1,~uVar5 - 1);
  }
  return;
}

