
void __fastcall Lightning_DecRefThreeSlotsAt30(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x30);
  iVar2 = 3;
  do {
    if (*piVar1 != 0) {
      LightningObject_StampTickDecRef();
    }
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

