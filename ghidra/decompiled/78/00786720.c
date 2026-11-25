
void __fastcall CSimpleMessageFrameLine_FreeVector(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar4 = 0;
    do {
      puVar2 = *(undefined4 **)(iVar4 + 8 + *(int *)(param_1 + 8));
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)();
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar3 < *(uint *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AVCSimpleMessageFrameLine___0087a5f8,0xfffffffe,0);
  }
  return;
}

