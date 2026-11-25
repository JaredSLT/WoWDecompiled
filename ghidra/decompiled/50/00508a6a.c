
int5 __fastcall Code_03030303(int *param_1,char param_2)

{
  int in_EAX;
  char cVar1;
  byte bVar2;
  int *unaff_EBX;
  
  bVar2 = param_2 + *(char *)(in_EAX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                              *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                              *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                              *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                              *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                              *param_1 + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                              *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                              *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                              *unaff_EBX + *param_1 + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                              *unaff_EBX + -0x6f6f6f70);
  cVar1 = (char)param_1;
  if (((cVar1 != ' ') && (cVar1 != 'S')) && (cVar1 != 's')) {
    return CONCAT14(bVar2,1);
  }
  return (uint5)bVar2 << 0x20;
}

