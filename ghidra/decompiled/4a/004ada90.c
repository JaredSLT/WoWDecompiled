
int ItemStats_ComparePresentThenField24(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = *param_1;
  iVar2 = *param_2;
  if ((*(int *)(iVar1 + 8) == 0) && (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x14) == 0)) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
  }
  if ((*(int *)(iVar2 + 8) == 0) && (*(int *)(iVar2 + 0x10) == 0 && *(int *)(iVar2 + 0x14) == 0)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  if (iVar4 != iVar3) {
    return (uint)(iVar4 == 0) * 2 + -1;
  }
  if ((*(int *)(iVar1 + 0x10) != 0 || *(int *)(iVar1 + 0x14) != 0) &&
     (*(int *)(iVar2 + 0x10) == 0 && *(int *)(iVar2 + 0x14) == 0)) {
    return -1;
  }
  if ((*(int *)(iVar2 + 0x10) != 0 || *(int *)(iVar2 + 0x14) != 0) &&
     (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x14) == 0)) {
    return 1;
  }
  uStack_18 = 0;
  uStack_14 = 0;
  iVar1 = ItemStats_GetOrQuery(*(undefined4 *)(iVar1 + 4),&uStack_18,0,0,0);
  uStack_20 = 0;
  uStack_1c = 0;
  iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(iVar2 + 4),&uStack_20,0,0,0);
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      return 0;
    }
  }
  else if (iVar2 != 0) {
    if (*(int *)(iVar1 + 0x24) != *(int *)(iVar2 + 0x24)) {
      return (uint)(*(int *)(iVar2 + 0x24) <= *(int *)(iVar1 + 0x24)) * 2 + -1;
    }
    iVar1 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar2 + 8),0x7fffffff);
    return iVar1;
  }
  return (uint)(iVar1 == 0) * 2 + -1;
}

