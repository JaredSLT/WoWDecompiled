
undefined4 __thiscall M2Model_HasEventId(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  uVar2 = *(uint *)(iVar1 + 0x114);
  uVar3 = 0;
  if (uVar2 != 0) {
    piVar4 = *(int **)(iVar1 + 0x118);
    do {
      if (*piVar4 == param_2) {
        return 1;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 0xb;
    } while (uVar3 < uVar2);
  }
  return 0;
}

