
undefined4 __fastcall ModelListB0_AnimReady(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xb0);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while( true ) {
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      return 1;
    }
    if (*(int *)(*(int *)(uVar2 + 4) + 0x88) == 0) {
      return 0;
    }
    iVar1 = CM2Model_RequireTexturesAndChildren(0,0);
    if (iVar1 == 0) break;
    uVar2 = *(uint *)(*(int *)(param_1 + 0xa8) + uVar2 + 4);
  }
  return 0;
}

