
bool __thiscall
switchD_007f4a81::switchdataD_007f4b20
          (int *param_1,undefined4 param_2,char *param_3,char *param_4,char *param_5)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int *unaff_EBX;
  int *piVar3;
  
  *(char *)param_1 = (char)*param_1 + (char)in_EAX;
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (&stack0x00000000)[in_EAX] + '\x18') +
          *unaff_EBX + *unaff_EBX + *unaff_EBX;
  cVar1 = (char)iVar2 + '\x03';
  piVar3 = (int *)CONCAT31((int3)((uint)iVar2 >> 8),cVar1);
  *(int *)((int)unaff_EBX + 0x7f) = (int)(*(int *)((int)unaff_EBX + 0x7f) + (int)param_1);
  *(char *)piVar3 = (char)*piVar3 + cVar1;
  *(char *)piVar3 = (char)*piVar3 + cVar1;
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *param_1 = (int)(*param_1 + (int)piVar3);
  *(char *)piVar3 = (char)*piVar3 + cVar1;
  *(char *)piVar3 = (char)*piVar3 + cVar1;
  *(char *)piVar3 = (char)*piVar3 + cVar1;
  *piVar3 = (int)(*piVar3 + (int)piVar3);
  cVar1 = *param_5;
  while( true ) {
    if (cVar1 == '\0') {
      return param_3 == param_4;
    }
    if (((param_3 == param_4) || (param_3[1] != '\0')) || (*param_3 != cVar1)) break;
    cVar1 = param_5[1];
    param_3 = param_3 + 2;
    param_5 = param_5 + 1;
  }
  return false;
}

