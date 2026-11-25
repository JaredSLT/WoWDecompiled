
void __thiscall Player_C_RetryAutoEquipOnCache(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_3 != '\0') {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = ItemStats_GetOrQuery(param_1,&uStack_18,0,0,0);
    if (iVar1 != 0) {
      uVar3 = 0x159c;
      uVar2 = CursorItem_ReturnGuidIfArmed(0x159c);
      iVar1 = TheTypedLookup(uVar2,uVar3);
      if ((iVar1 != 0) && (*(int *)(*(int *)(iVar1 + 8) + 0xc) == param_1)) {
        uVar3 = 0x90;
        uVar2 = TheActivePlayerGetter(0x90);
        iVar1 = TheTypedLookup(uVar2,uVar3);
        if (iVar1 != 0) {
          Player_C_AutoEquipCursorItem(0);
        }
      }
    }
  }
  return;
}

