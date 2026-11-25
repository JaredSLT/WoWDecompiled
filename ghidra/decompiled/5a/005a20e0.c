
void __fastcall GfxObj_Release13At39f0AndZero39e4(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  piVar2 = (int *)(param_1 + 0x39f0);
  iVar4 = 0xd;
  do {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar3 = 0;
  if (*(int *)(param_1 + 0x39e4) != 0) {
    iVar4 = 0;
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x39e8) + iVar4 + 0x74);
      (**(code **)(*piVar2 + 8))(piVar2);
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x78;
    } while (uVar3 < *(uint *)(param_1 + 0x39e4));
  }
  *(undefined4 *)(param_1 + 0x39e4) = 0;
  return;
}

