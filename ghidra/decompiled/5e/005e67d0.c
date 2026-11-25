
undefined4 Player_C_GroupSetLeader(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_34 [48];
  
  TheCStringReader(local_34,0x30);
  uVar4 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar4);
  if (iVar1 != 0) {
    uVar5 = 0x30;
    puVar3 = local_34;
    uVar4 = Object_C_GetNameOrUnknown(0);
    iVar1 = SStr_CmpNI(uVar4,puVar3,uVar5);
    if (iVar1 != 0) {
      Player_C_FormatIndexedMessage(0x3f,local_34);
      return 1;
    }
  }
  Player_C_FormatIndexedMessage(0x40);
  return 1;
}

