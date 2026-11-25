
void __fastcall M2Scene_Destroy(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 8);
  while (iVar2 != 0) {
    do {
      iVar2 = M2Model_Release();
    } while (iVar2 != 0);
    iVar2 = *(int *)(param_1 + 8);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x1c),s_delete___0082e204,0xffffffff,0);
  }
  if (*(int *)(param_1 + 0x134) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x134),s_delete___0082e204,0xffffffff,0);
  }
  if (*(int *)(param_1 + 0x138) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x138),s_delete___0082e204,0xffffffff,0);
  }
  if ((*(int *)(param_1 + 0x140) != 0) && (iVar2 = *(int *)(param_1 + 0x140) + -4, iVar2 != 0)) {
    SMem3_FreeLockedAlways1(iVar2,s_delete___0082e204,0xffffffff,0);
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x94),s__I_00832e00,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x84),s___AUM2SceneCallback___008731bc,0xfffffffe,0);
  }
  iVar2 = param_1 + 0x84;
  iVar3 = 3;
  do {
    piVar1 = (int *)(iVar2 + -0x10);
    iVar2 = iVar2 + -0x10;
    if (*piVar1 != 0) {
      SMem3_FreeLockedAlways1(*piVar1,s__I_00832e00,0xfffffffe,0);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (*(int *)(param_1 + 0x44) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x44),s__I_00832e00,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x34),s___AUM2Element___008731a4,0xfffffffe,0);
  }
  return;
}

