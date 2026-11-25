
undefined4 Player_C_SendTrainerList(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    uStack_18 = **(undefined4 **)(iVar1 + 8);
    uStack_14 = (*(undefined4 **)(iVar1 + 8))[1];
    Player_C_WriteTrainerList(&uStack_18);
  }
  return 0;
}

