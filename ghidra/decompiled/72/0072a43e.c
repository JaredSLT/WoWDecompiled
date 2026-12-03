
undefined4 __fastcall CONCAT31_in_CONCAT31(undefined4 param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  char *in_EAX;
  undefined3 uVar4;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  cVar2 = (char)in_EAX;
  *param_2 = *param_2 + cVar2;
  *in_EAX = *in_EAX + cVar2;
  uVar4 = (undefined3)((uint)in_EAX >> 8);
  piVar1 = (int *)(CONCAT31(uVar4,cVar2 + *param_2 + *param_2) + 0xd8b9090);
  *piVar1 = (int)(param_2 + *piVar1);
  uVar3 = in(6);
  return CONCAT31(uVar4,uVar3);
}

