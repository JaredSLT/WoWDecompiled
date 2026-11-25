
undefined4 Player_C_ApplyOwnStandState(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if ((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 8) + 8) >> 3 & 1) != 0)) {
    Player_C_HandleStandStateA4(*(undefined1 *)(*(int *)(iVar1 + 0x110) + 0x210));
  }
  return 1;
}

