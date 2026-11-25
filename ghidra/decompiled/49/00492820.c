
undefined4 Player_C_ObjectClickAlternate(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if (iVar1 != 0) {
    piVar2 = (int *)TheTypedLookup(param_1,param_2,0x17a4);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    igCharacterSelect(param_1,param_2);
    iVar1 = *piVar2;
    uVar4 = EvtContext_FindLockedNode8();
    (**(code **)(iVar1 + 0x60))(uVar4);
  }
  return 1;
}

