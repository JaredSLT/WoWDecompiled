
void Player_C_ResurrectName(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = DAT_00c4d764;
  uStack_18 = DAT_00c4d760;
  iVar1 = NameCache_GetOrQuery(DAT_00c4d760,DAT_00c4d764,&uStack_18,0,0,0);
  if (iVar1 == 0) {
    DAT_00c4d760 = 0;
    DAT_00c4d764 = 0;
    DAT_00c4d768 = 0;
    DAT_00c4d76c = 0;
  }
  else {
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar3,uVar4);
    if (iVar2 != 0) {
      Player_C_ShowResurrectRequest(iVar1);
      return;
    }
  }
  return;
}

