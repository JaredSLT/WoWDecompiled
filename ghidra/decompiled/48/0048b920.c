
undefined4 Player_C_ToggleSitStand(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    if (*(char *)(*(int *)(iVar1 + 0x110) + 0x210) == '\0') {
      ActivePlayer_SendPacked101UnlessBusy(1);
      return 0;
    }
    ActivePlayer_SendPacked101UnlessBusy(0);
  }
  return 0;
}

