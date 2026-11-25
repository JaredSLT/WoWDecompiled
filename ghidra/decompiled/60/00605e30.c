
int __thiscall Unit_C_ItemVisualPairOrZero(int *param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = (**(code **)(*param_1 + 0xa0))(param_2);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_3 == '\0') {
    if (param_2 == 0) {
      if (((*(uint *)(param_1[0x44] + 0xa0) & 0x200000) == 0) ||
         (pcVar3 = (char *)(**(code **)(*param_1 + 0x98))(0,1), pcVar3 == (char *)0x0))
      goto LAB_00605e80;
      cVar1 = *pcVar3;
    }
    else {
      if ((((param_2 != 1) || ((*(uint *)(param_1[0x44] + 0xa0) & 0x200000) == 0)) ||
          ((pcVar3 = (char *)(**(code **)(*param_1 + 0x98))(0,1), pcVar3 != (char *)0x0 &&
           (*pcVar3 == '\x02')))) ||
         (pcVar3 = (char *)(**(code **)(*param_1 + 0x98))(1,1), pcVar3 == (char *)0x0))
      goto LAB_00605e80;
      cVar1 = *pcVar3;
    }
    if (cVar1 == '\x02') {
      return 0;
    }
  }
LAB_00605e80:
  return param_1[0x44] + 0x88 + param_2 * 8;
}

