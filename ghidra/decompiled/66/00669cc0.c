
void __fastcall Str_CollapseMatchTo3Bytes(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  
  pcVar2 = _strstr(param_1,&DAT_008670e4);
  if (pcVar2 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar4 = pcVar2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    Crt_Memmove_Alt(pcVar2 + 3,pcVar2 + 2,~uVar3 - 2);
    *(undefined2 *)pcVar2 = DAT_008670e0;
    pcVar2[2] = DAT_008670e2;
  }
  return;
}

