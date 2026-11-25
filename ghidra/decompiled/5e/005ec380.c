
undefined4 __thiscall Player_C_VisibleItemDword18(int *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    if ((((*(uint *)(param_1[0x44] + 0xa0) & 0x200000) != 0) &&
        (pcVar1 = (char *)(**(code **)(*param_1 + 0x98))(0,1), pcVar1 != (char *)0x0)) &&
       (*pcVar1 == '\x02')) {
      return 0;
    }
    uVar3 = 0xf;
  }
  else if (param_2 == 1) {
    if (((((*(uint *)(param_1[0x44] + 0xa0) & 0x200000) != 0) &&
         ((pcVar1 = (char *)(**(code **)(*param_1 + 0x98))(0,1), pcVar1 == (char *)0x0 ||
          (*pcVar1 != '\x02')))) &&
        (pcVar1 = (char *)(**(code **)(*param_1 + 0x98))(1,1), pcVar1 != (char *)0x0)) &&
       (*pcVar1 == '\x02')) {
      return 0;
    }
    uVar3 = 0x10;
  }
  else {
    if (param_2 != 2) {
      return 0;
    }
    uVar3 = 0x11;
  }
  iVar2 = Player_C_VisibleItemSlot(uVar3);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = Item_C_StatsDword18();
  return uVar3;
}

