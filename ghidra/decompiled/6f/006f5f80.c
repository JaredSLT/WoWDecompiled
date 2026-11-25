
void __fastcall luaD_callhook(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  pcVar1 = *(code **)(param_1 + 0x3c);
  if ((pcVar1 != (code *)0x0) && (*(char *)(param_1 + 0x31) != '\0')) {
    iVar2 = *(int *)(param_1 + 8);
    iVar3 = *(int *)(param_1 + 0x1c);
    iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 4);
    if (*(int *)(param_1 + 0x18) - iVar2 < 0x141) {
      luaD_growstack();
    }
    *(int *)(*(int *)(param_1 + 0x14) + 4) = *(int *)(param_1 + 8) + 0x140;
    *(undefined1 *)(param_1 + 0x31) = 0;
    AssertCodePtrInText();
    (*pcVar1)();
    *(undefined1 *)(param_1 + 0x31) = 1;
    *(int *)(*(int *)(param_1 + 0x14) + 4) = *(int *)(param_1 + 0x1c) + (iVar4 - iVar3);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 0x1c) + (iVar2 - iVar3);
  }
  return;
}

