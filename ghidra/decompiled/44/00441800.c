
void __fastcall OsNet_FreeNETSELSOCKPTRChain(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  while ((uVar1 = *(uint *)(param_1 + 8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    iVar2 = *(int *)(uVar1 + 0xc);
    if (iVar2 != 0) {
      piVar3 = (int *)NETSELSOCKPTR_PrevLink(0xffffffff);
      *piVar3 = iVar2;
      *(undefined4 *)(*(int *)(uVar1 + 0xc) + 4) = *(undefined4 *)(uVar1 + 0x10);
      *(int *)(uVar1 + 0xc) = 0;
      *(undefined4 *)(uVar1 + 0x10) = 0;
    }
    iVar2 = *(int *)(uVar1 + 4);
    if (iVar2 != 0) {
      piVar3 = (int *)NETSELSOCKPTR_PrevLink(0xffffffff);
      *piVar3 = iVar2;
      *(undefined4 *)(*(int *)(uVar1 + 4) + 4) = *(undefined4 *)(uVar1 + 8);
      *(int *)(uVar1 + 4) = 0;
      *(undefined4 *)(uVar1 + 8) = 0;
    }
    SMem3_FreeLockedAlways1(uVar1,s___AUNETSELSOCKPTR_OsNet___00834a34,0xfffffffe,0);
  }
  return;
}

