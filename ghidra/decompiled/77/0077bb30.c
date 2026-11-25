
int __thiscall CSimpleEditBox_SumRunSpan(int param_1,int param_2,int param_3,char param_4)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  
  puVar2 = *(uint **)(param_1 + 0x330);
  puVar6 = puVar2 + param_2;
  iVar5 = 0;
  if (param_3 < 1) {
    param_3 = -param_3;
joined_r0x0077bbd0:
    if ((0 < param_3) && (param_3 = param_3 + -1, puVar2 < puVar6)) {
joined_r0x0077bbe7:
      do {
        puVar4 = puVar6;
        puVar6 = puVar4 + -1;
        if (puVar2 < puVar6) {
          if (*puVar6 == 0) goto joined_r0x0077bbe7;
        }
        cVar1 = *(char *)((int)puVar4 + -2);
        iVar5 = iVar5 + (*puVar6 & 0xffff);
        if (((cVar1 != '\x01') && (cVar1 != '\x05')) &&
           ((param_4 == '\0' || ((-1 < (int)*puVar6 || (cVar1 == '\x04'))))))
        goto joined_r0x0077bc2f;
      } while( true );
    }
  }
  else {
    while (param_3 = param_3 + -1, *puVar6 != 0) {
      do {
        do {
          cVar1 = *(char *)((int)puVar6 + 2);
          uVar3 = *puVar6;
          uVar7 = uVar3 & 0xffff;
          iVar5 = iVar5 + uVar7;
          puVar6 = puVar6 + uVar7;
        } while (cVar1 == '\0');
      } while ((cVar1 == '\x04') || (((param_4 != '\0' && ((int)uVar3 < 0)) && (cVar1 != '\x05'))));
      while( true ) {
        if ((*(char *)((int)puVar6 + 2) != '\x01') && (*(char *)((int)puVar6 + 2) != '\x05')) break;
        iVar5 = iVar5 + (*puVar6 & 0xffff);
        puVar6 = puVar6 + (*puVar6 & 0xffff);
      }
      if (param_3 < 1) {
        return iVar5;
      }
    }
  }
  return iVar5;
joined_r0x0077bc2f:
  if (puVar6 <= puVar2) goto joined_r0x0077bbd0;
  do {
    puVar4 = puVar6;
    puVar6 = puVar4 + -1;
    if (puVar6 <= puVar2) break;
  } while (*puVar6 == 0);
  cVar1 = *(char *)((int)puVar4 + -2);
  if ((cVar1 != '\0') && (cVar1 != '\x04')) {
    puVar6 = puVar6 + (*puVar6 & 0xffff);
    goto joined_r0x0077bbd0;
  }
  iVar5 = iVar5 + (*puVar6 & 0xffff);
  goto joined_r0x0077bc2f;
}

