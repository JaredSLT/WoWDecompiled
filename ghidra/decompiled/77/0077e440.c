
void __fastcall CSimpleEditBox_FreeEditHistory(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + uVar2 * 8);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_E__build_buildWoW_ENGINE_Source__00879af8,0x17f,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUEditHistory_CSimpleEditBox___00879ad4,0xfffffffe,0);
  }
  return;
}

