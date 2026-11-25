
void __thiscall Player_C_ClearOpenLootSlot(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x1d28) == param_2)) &&
     (*(int *)(iVar1 + 0x1d2c) == param_3)) {
    *(undefined4 *)(&DAT_00c4d4fc + param_1 * 0x18) = 0;
  }
  return;
}

