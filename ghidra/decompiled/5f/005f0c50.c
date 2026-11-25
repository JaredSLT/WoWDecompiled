
int __thiscall Bag_FindItemMatchingClassMask(int *param_1,int param_2,uint param_3)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((*(uint *)(param_1[0x44] + 0xa0) & 0x200000) != 0) {
    pcVar2 = (char *)(**(code **)(*param_1 + 0x98))(0,1);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\x02')) {
      param_3 = param_3 & 0xffff7fff;
    }
    if ((*(uint *)(param_1[0x44] + 0xa0) & 0x200000) != 0) {
      pcVar2 = (char *)(**(code **)(*param_1 + 0x98))(0,1);
      if ((pcVar2 == (char *)0x0) || (*pcVar2 != '\x02')) {
        pcVar2 = (char *)(**(code **)(*param_1 + 0x98))(1,1);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\x02')) {
          param_3 = param_3 & 0xfffeffff;
        }
      }
    }
  }
  iVar5 = 0;
  do {
    if ((param_3 & 1 << ((byte)iVar5 & 0x1f)) != 0) {
      iVar3 = Bag_C_ItemAtSlot(iVar5);
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0x114);
        if (((((*(uint *)(iVar4 + 0x3c) & 8) != 0) || (*(int *)(iVar4 + 0xa4) == 0)) ||
            (*(int *)(iVar4 + 0xa0) != 0)) && ((*(uint *)(iVar4 + 0x3c) & 0x10) == 0)) {
          iVar4 = ItemStats_GetClass();
          if (*(int *)(param_2 + 0xe8) == iVar4) {
            bVar1 = ItemStats_GetSubClass();
            if ((*(uint *)(param_2 + 0xec) & 1 << (bVar1 & 0x1f)) != 0) {
              return iVar3;
            }
          }
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x17);
  return 0;
}

