
void __fastcall thunk_GameObject_CreateWmoBranchAt10(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x110) + 0x3c);
  if ((iVar1 != 0xb) && (iVar1 != 0xf)) {
    uVar3 = GameObject_CreateWmoBranchFromModel(0,0);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    return;
  }
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  uVar3 = GameObject_CreateWmoBranchFromModel(*puVar2,puVar2[1]);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  return;
}

