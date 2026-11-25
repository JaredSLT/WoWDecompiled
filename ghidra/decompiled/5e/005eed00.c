
void Portrait_LinkMainOrOffhandIfVisible(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    uVar1 = 0xf;
  }
  else {
    if (param_2 != 1) {
      return;
    }
    uVar1 = 0x10;
  }
  iVar2 = Player_C_VisibleItemSlot(uVar1);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
    Portrait_LinkModelsWatchGuidIfSlot(iVar2,param_1);
  }
  return;
}

