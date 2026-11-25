
int * __thiscall Player_C_StoreVisibleItemBytes(int *param_1,int param_2,char param_3)

{
  undefined1 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  if (param_2 == 0) {
    if ((((param_3 == '\0') && ((*(uint *)(param_1[0x44] + 0xa0) & 0x200000) != 0)) &&
        (pcVar2 = (char *)(**(code **)(*param_1 + 0x98))(0,1), pcVar2 != (char *)0x0)) &&
       (*pcVar2 == '\x02')) {
      return (int *)0x0;
    }
    uVar4 = 0xf;
  }
  else if (param_2 == 1) {
    if ((((param_3 == '\0') && ((*(uint *)(param_1[0x44] + 0xa0) & 0x200000) != 0)) &&
        ((pcVar2 = (char *)(**(code **)(*param_1 + 0x98))(0,1), pcVar2 == (char *)0x0 ||
         (*pcVar2 != '\x02')))) &&
       ((pcVar2 = (char *)(**(code **)(*param_1 + 0x98))(1,1), pcVar2 != (char *)0x0 &&
        (*pcVar2 == '\x02')))) {
      return (int *)0x0;
    }
    uVar4 = 0x10;
  }
  else {
    if (param_2 != 2) goto LAB_005ec2e6;
    uVar4 = 0x11;
  }
  iVar3 = Player_C_VisibleItemSlot(uVar4);
LAB_005ec2e6:
  if ((((param_3 != '\0') || ((iVar3 != 0 && ((~*(byte *)(iVar3 + 0x2a) & 1) != 0)))) &&
      (iVar3 != 0)) && (*(int *)(iVar3 + 8) != 0)) {
    param_1 = param_1 + param_2 * 2 + 0x754;
    uVar1 = Item_C_StatsEntryId();
    *(undefined1 *)param_1 = uVar1;
    uVar1 = Item_C_StatsNodePlus4();
    *(undefined1 *)((int)param_1 + 1) = uVar1;
    uVar1 = Item_C_StatsTextAt1b0();
    *(undefined1 *)((int)param_1 + 2) = uVar1;
    uVar1 = Item_C_StatsTextAt2c();
    *(undefined1 *)((int)param_1 + 3) = uVar1;
    uVar1 = Item_C_StatsDword1b4();
    *(undefined1 *)(param_1 + 1) = uVar1;
    return param_1;
  }
  return (int *)0x0;
}

