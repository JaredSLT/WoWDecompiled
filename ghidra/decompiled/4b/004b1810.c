
int __fastcall ChatBubbleFrame_TextDuration(char *param_1,char param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  
  iVar3 = (-(uint)(param_2 != '\0') & 0xffffff06) + 0x2ee;
  if ((param_1 != (char *)0x0) && (cVar5 = *param_1, cVar5 != '\0')) {
    bVar1 = true;
    iVar4 = (-(uint)(param_2 != '\0') & 0xfffffc18) + 2000 + iVar3;
    do {
      if ((cVar5 == ' ') || (cVar5 == '\t')) {
        bVar2 = !bVar1;
        bVar1 = true;
        if (bVar2) {
          iVar4 = iVar4 + iVar3;
        }
      }
      else {
        bVar1 = false;
      }
      param_1 = param_1 + 1;
      cVar5 = *param_1;
    } while (cVar5 != '\0');
    return iVar4;
  }
  return 0;
}

