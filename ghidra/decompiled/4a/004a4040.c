
void __fastcall PENDINGUSERLIST_FreeChain(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  while ((piVar1 = *(int **)(param_1 + 8), ((uint)piVar1 & 1) == 0 && (piVar1 != (int *)0x0))) {
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      piVar3 = (int *)PENDINGUSERLIST_LinkByteOrOffset(0xffffffff);
      *piVar3 = iVar2;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar1,s___AUPENDINGUSERLIST___00844224,0xfffffffe,0);
  }
  return;
}

