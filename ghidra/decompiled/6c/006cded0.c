
char __fastcall ReturnAndOfVfunc4AndField4_28(int param_1)

{
  char cVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar2 = 0;
    cVar1 = '\x01';
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        if ((cVar1 == '\0') ||
           (cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + uVar2 * 4) + 4))(),
           cVar1 == '\0')) {
          cVar1 = '\0';
        }
        else {
          cVar1 = '\x01';
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0xc));
    }
    if (*(int *)(param_1 + 4) == 0) {
      return cVar1;
    }
    if ((cVar1 != '\0') && (*(int *)(*(int *)(param_1 + 4) + 0x28) != 0)) {
      return '\x01';
    }
  }
  return '\0';
}

