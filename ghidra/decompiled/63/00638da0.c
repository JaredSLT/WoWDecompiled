
void __fastcall ConsoleClient_DeleteAt14IfWithin(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (uVar1 <= *(uint *)(param_1 + 0xc)) {
    iVar2 = *(int *)(param_1 + 8) + uVar1;
    Crt_Memmove_Alt(iVar2,iVar2 + 1,*(uint *)(param_1 + 0xc) - uVar1);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    ConsoleClient_RefreshInputGxString();
    return;
  }
  return;
}

