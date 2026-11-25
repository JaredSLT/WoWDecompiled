
bool __fastcall ReturnFalse_OnQuoteStarSlashColon_ElseTrue(undefined4 param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int in_EAX;
  undefined3 uVar4;
  int iVar3;
  int unaff_EBP;
  int *unaff_ESI;
  
  *(char *)param_2 = (char)*param_2 + (char)in_EAX;
  *param_2 = *param_2 + in_EAX;
  uVar4 = (undefined3)((uint)in_EAX >> 8);
  cVar2 = (char)in_EAX + (char)*param_2 + (char)*param_2 + (char)*param_2;
  *param_2 = *param_2 + CONCAT31(uVar4,cVar2);
  cVar2 = cVar2 + (char)*param_2;
  *(char *)unaff_ESI = (char)*unaff_ESI + cVar2;
  cVar2 = cVar2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2
  ;
  iVar3 = CONCAT31(uVar4,cVar2);
  *param_2 = *param_2 + iVar3;
  *param_2 = *param_2 + iVar3;
  *unaff_ESI = *unaff_ESI + iVar3;
  cVar2 = cVar2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2
          + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
          (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2;
  *param_2 = *param_2 + CONCAT31(uVar4,cVar2);
  piVar1 = (int *)(CONCAT31(uVar4,cVar2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
                                  (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2
                                  + (char)*param_2 + (char)*param_2 + (char)*param_2 +
                                  (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2
                                  + (char)*param_2) + -0x74aa6f70);
  *piVar1 = (int)(*piVar1 + (int)param_2);
  in((short)param_2);
  switch(*(undefined1 *)(unaff_EBP + 8)) {
  case 0x20:
  case 0x2e:
    return *(char *)(unaff_EBP + 0xc) == '\0';
  default:
    return true;
  case 0x22:
  case 0x2a:
  case 0x2f:
  case 0x3a:
  case 0x3c:
  case 0x3e:
  case 0x3f:
  case 0x5c:
  case 0x7c:
    return false;
  }
}

