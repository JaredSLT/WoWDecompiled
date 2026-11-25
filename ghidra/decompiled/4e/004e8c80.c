
int QuestCache_CmpTitleAt9c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  iVar1 = QuestCache_GetOrQuery(*param_1,&uStack_18,0,0,0);
  uStack_18 = 0;
  uStack_14 = 0;
  iVar2 = QuestCache_GetOrQuery(*param_2,&uStack_18,0,0,0);
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      return 0;
    }
  }
  else if (iVar2 != 0) {
    iVar1 = SStr_CmpNI(iVar1 + 0x9c,iVar2 + 0x9c,0x7fffffff);
    return iVar1;
  }
  return (uint)(iVar1 == 0) * 2 + -1;
}

