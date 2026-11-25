
undefined4 Player_ShowHelm(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    iVar1 = FrameScript_CoerceEnabled(1);
    if (iVar1 != 0) {
      Player_C_ShowVisibleItem1_2b9();
      return 0;
    }
    Player_C_HideVisibleItem1_2b9();
  }
  return 0;
}

