
undefined4 Unit_C_OnPetNumber(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x381);
  if (iVar1 != 0) {
    PetNameCache_TakeOrDropByKey(*(undefined4 *)(*(int *)(iVar1 + 0x110) + 0x214));
    Object_C_GetNameOrUnknown(0);
    iVar1 = *(int *)(iVar1 + 0x110);
    piVar2 = (int *)(iVar1 + 0x10);
    if (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x14) == 0) {
      piVar2 = (int *)(iVar1 + 0x18);
    }
    uVar3 = TheActivePlayerGetter();
    if ((*piVar2 == (int)uVar3) && (piVar2[1] == (int)((ulonglong)uVar3 >> 0x20))) {
      FrameScript_SignalEvent();
    }
  }
  return 1;
}

