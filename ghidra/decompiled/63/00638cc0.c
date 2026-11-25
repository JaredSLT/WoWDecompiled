
void __fastcall ConsoleClient_BackspaceIfAbove18(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (*(uint *)(param_1 + 0x18) < uVar1) {
    if (uVar1 < *(uint *)(param_1 + 0xc)) {
      iVar2 = *(int *)(param_1 + 8) + uVar1;
      Crt_Memmove_Alt(iVar2 + -1,iVar2,(*(uint *)(param_1 + 0xc) - uVar1) + 1);
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 8) + -1 + uVar1) = 0;
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    ConsoleClient_RefreshInputGxString();
    return;
  }
  return;
}

